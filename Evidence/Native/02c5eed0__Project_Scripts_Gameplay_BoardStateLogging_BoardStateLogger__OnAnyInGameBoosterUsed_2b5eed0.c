/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnAnyInGameBoosterUsed
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnAnyInGameBoosterUsed (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* booster, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnAnyInGameBoosterUsed
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnAnyInGameBoosterUsed
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this,
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* booster, int32_t source, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnAnyInGameBoosterUsed_2b5eed0
               (long param_1,long *param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  if ((bRam000000000646ec6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f888);
    bRam000000000646ec6c = 1;
  }
  if (param_2 != (long *)0x0) {
    uVar7 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
    uVar8 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
    if ((uVar8 & 1) == 0) {
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f888);
      System_Object___ctor_4ef61b4(lVar9,0);
      uVar7 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar9 + 0x10) = uVar7;
      thunk_FUN_028d9024();
      if ((bRam000000000646ec75 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607f870);
        FUN_028c25b8(PTR_DAT_0607f878);
        bRam000000000646ec75 = 1;
      }
      if (*(long *)(param_1 + 0x58) != 0) {
        if ((*(char *)(*(long *)(param_1 + 0x58) + 0x10) != '\0') &&
           (*(char *)(param_1 + 0x48) != '\0')) {
          iVar5 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount_2b5dd14
                            (param_1);
          if (*(long *)(param_1 + 0x58) == 0) goto LAB_02c5ed64;
          if (iVar5 < *(int *)(*(long *)(param_1 + 0x58) + 0x20)) {
            if (*(int *)(*(long *)PTR_DAT_0607f870 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar9 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__Build_2b5f7d4
                              (0,0,lVar9,0);
            if (lVar9 != 0) {
              lVar6 = *(long *)(param_1 + 0x18);
              if (lVar6 != 0) {
                lVar10 = *(long *)(lVar6 + 0x10);
                lVar12 = *(long *)PTR_DAT_0607f878;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar2 = *(uint *)(lVar6 + 0x18);
                  if (uVar2 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                    plVar11 = (long *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
                    *plVar11 = lVar9;
                  }
                  else {
                    uVar2 = *(uint *)(lVar6 + 0x18);
                    System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                              (lVar6,uVar2 + 1,
                               *(undefined8 *)
                                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar12 + 0x20) +
                                                                        0xc0) + 0x70) + 0x20) + 0xc0
                                          ) + 0x78));
                    lVar10 = *(long *)(lVar6 + 0x10);
                    *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (*(uint *)(lVar10 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    plVar11 = (long *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
                    *plVar11 = lVar9;
                  }
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar4) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                  }
                  return;
                }
              }
              goto LAB_02c5ed64;
            }
          }
        }
        return;
      }
LAB_02c5ed64:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t deltaScore, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__IncreaseCurrentScore_2a7a954
               (long *param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam000000000646e513 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba98);
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e513 = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  puVar3 = PTR_DAT_060743f8;
  puVar2 = PTR_DAT_0606d978;
  plVar13 = (long *)param_1[4];
  if (plVar13 != (long *)0x0) {
    lVar9 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b7aa60;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_060743f8,0);
LAB_02b7aa60:
    iVar5 = (*(code *)*puVar7)(plVar13,puVar7[1]);
    lVar9 = param_1[4];
    uStack_48 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_48,iVar5,*(undefined8 *)puVar2);
    uStack_58 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_58,iVar4,*(undefined8 *)puVar2);
    if (lVar9 != 0) {
      _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                (lVar9,uStack_48,uStack_58);
      if (param_1[4] != 0) {
        uVar1 = *(undefined4 *)(param_1[4] + 0x60);
        _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
                  (param_1,param_2,*(undefined8 *)PTR_DAT_0607ba98);
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetStageIndex_2a7a7a0(param_1);
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckEventState_2a7ad10(param_1)
        ;
        if (param_2 < 1) {
          return;
        }
        lVar9 = param_1[4];
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x68) = *(int *)(lVar9 + 0x68) + param_2;
          *(int *)(lVar9 + 0x6c) = *(int *)(lVar9 + 0x6c) + 1;
          auVar14 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckCachedScore_2a7ae4c
                              (param_1,0);
          _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogScoreChanged_2a7b3b0
                    (auVar14._0_8_,auVar14._8_8_,iVar4,uVar1);
          _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToUpdateHighestScoreReached_2a7b41c
                    (param_1);
          if ((bRam000000000646e508 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073f18);
            bRam000000000646e508 = 1;
          }
          plVar13 = (long *)param_1[4];
          if (plVar13 != (long *)0x0) {
            lVar10 = *plVar13;
            lVar9 = *(long *)puVar3;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar9) {
                  puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02b7ab94;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar13,lVar9,0);
LAB_02b7ab94:
            iVar6 = (*(code *)*puVar7)(plVar13,puVar7[1]);
            if (iVar6 <= iVar5) {
              iVar6 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
              if (iVar6 <= iVar4) {
                return;
              }
              if ((bRam000000000646e508 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073f18);
                bRam000000000646e508 = 1;
              }
              plVar13 = (long *)param_1[4];
              if (plVar13 == (long *)0x0) goto LAB_02b7ad0c;
              lVar9 = *plVar13;
              uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074910) {
                    puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                    goto LAB_02b7ac40;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06074910,2);
LAB_02b7ac40:
              uVar11 = (*(code *)*puVar7)(plVar13,puVar7[1]);
              if ((uVar11 & 1) == 0) {
                return;
              }
            }
            if ((bRam000000000646e508 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073f18);
              bRam000000000646e508 = 1;
            }
            plVar13 = (long *)param_1[4];
            if (plVar13 != (long *)0x0) {
              lVar10 = *plVar13;
              lVar9 = *(long *)puVar3;
              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == lVar9) {
                    puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_02b7acc0;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(plVar13,lVar9,0);
LAB_02b7acc0:
              uVar8 = (*(code *)*puVar7)(plVar13,puVar7[1]);
              lVar9 = param_1[4];
              if (lVar9 != 0) {
                *(int *)(lVar9 + 100) = ((int)uVar8 - iVar5) + *(int *)(lVar9 + 100);
                _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogStageChanged_2a7b570
                          (uVar8,iVar4,uVar1);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02b7ad0c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


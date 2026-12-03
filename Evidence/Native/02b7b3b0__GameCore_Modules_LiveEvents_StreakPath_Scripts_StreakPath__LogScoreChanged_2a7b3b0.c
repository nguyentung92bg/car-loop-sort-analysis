/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogScoreChanged
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogScoreChanged (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t prevStage, int32_t prevScore, int32_t segment, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogScoreChanged
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogScoreChanged
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t prevStage, int32_t
   prevScore, int32_t segment, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogScoreChanged_2a7b3b0
               (undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e528 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e528 = 1;
  }
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646da36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18,param_3,param_4,0);
    FUN_028c25b8(PTR_DAT_060748f0);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074938);
    FUN_028c25b8(PTR_DAT_06074940);
    FUN_028c25b8(PTR_DAT_06074948);
    FUN_028c25b8(PTR_DAT_06074460);
    FUN_028c25b8(PTR_DAT_06074900);
    FUN_028c25b8(PTR_DAT_06074950);
    bRam000000000646da36 = 1;
  }
  plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (lVar8);
  if (plVar5 != (long *)0x0) {
    lVar9 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060748f0) {
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xb) * 0x10 + 0x138);
          goto LAB_02a452ec;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060748f0,0xb);
LAB_02a452ec:
    iVar3 = (*(code *)*puVar6)(plVar5,param_3,puVar6[1]);
    lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(lVar8);
    if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
      if (iVar3 == *(int *)(*(long *)(lVar9 + 0x20) + 0x50)) {
        lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                          (lVar8);
        if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_02a4548c;
        iVar3 = *(int *)(*(long *)(lVar9 + 0x20) + 0x50);
      }
      lVar9 = ElephantSDK_Params__New_2dd9498(0);
      plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                 (lVar8);
      if (plVar5 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar5 + 600))(plVar5,*(undefined8 *)(*plVar5 + 0x260));
        if (((lVar9 != 0) &&
            (lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074460,uVar7,0),
            lVar9 != 0)) &&
           (lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06074900,param_4,0)
           , lVar9 != 0)) {
          lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06074948,iVar3 + 1,0)
          ;
          plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                     (lVar8);
          if (plVar5 != (long *)0x0) {
            iVar3 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280));
            if (lVar9 != 0) {
              lVar9 = ElephantSDK_Params__Set_2dd94e8
                                (lVar9,*(undefined8 *)PTR_DAT_06074950,iVar3 - param_3,0);
              plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                         (lVar8);
              if (plVar5 != (long *)0x0) {
                uVar4 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280));
                puVar2 = PTR_DAT_06074938;
                puVar1 = PTR_DAT_0606d978;
                if (lVar9 != 0) {
                  uVar7 = ElephantSDK_Params__Set_2dd94e8
                                    (lVar9,*(undefined8 *)PTR_DAT_06074940,uVar4,0);
                  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                    ();
                  uStack_38 = 0;
                  System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                            (lVar8,*(undefined8 *)puVar2,uVar7,uStack_38);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02a4548c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$OnEnable
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnEnable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnEnable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnEnable_2a8d564
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646e58d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607beb8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607bec0);
    bRam000000000646e58d = 1;
  }
  puVar3 = PTR_DAT_0607beb8;
  puVar1 = PTR_DAT_0606e0d8;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar13 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x88);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar3,0);
  plVar7 = (long *)System_Delegate__Remove_4ef969c(uVar13,uVar6,0);
  if (plVar7 == (long *)0x0) {
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
    *plVar8 = 0;
  }
  else {
    lVar5 = *(long *)puVar1;
    if (*plVar7 != lVar5) goto LAB_02b8d6cc;
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
    *plVar8 = (long)plVar7;
    if (*plVar7 != lVar5) goto LAB_02b8d6cc;
  }
  thunk_FUN_028d9024(plVar8,plVar7);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar3,0);
  plVar7 = (long *)System_Delegate__Combine_4ef94a4(uVar13,uVar6,0);
  if (plVar7 == (long *)0x0) {
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
    *plVar8 = 0;
LAB_02b8d6e0:
    thunk_FUN_028d9024(plVar8,plVar7);
    if ((((*(long *)(param_1 + 0x58) != 0) &&
         (lVar5 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                            (*(long *)(param_1 + 0x58),0), lVar5 != 0)) &&
        (*(long *)(lVar5 + 0x10) != 0)) &&
       (lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + 0x10), lVar5 != 0)) {
      uVar6 = Spine_SkeletonData__FindAnimation_50c5b38(lVar5,*(undefined8 *)PTR_DAT_0607bec0,0);
      if ((*(long *)(param_1 + 0x58) != 0) &&
         (lVar5 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                            (*(long *)(param_1 + 0x58),0), lVar5 != 0)) {
        Spine_AnimationState__AddAnimation_50a8910(0,lVar5,0,uVar6,1,0);
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__PlayProgressBarAnimation_2a8d778
                  (param_1);
        puVar2 = PTR_DAT_06072460;
        if ((bRam000000000646e591 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073f18);
          FUN_028c25b8(PTR_DAT_06074910);
          FUN_028c25b8(PTR_DAT_060743f8);
          FUN_028c25b8(PTR_DAT_06073f30);
          FUN_028c25b8(PTR_DAT_06072460);
          bRam000000000646e591 = 1;
        }
        if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
           (lVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                              (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06073f30),
           lVar5 != 0)) {
          plVar8 = *(long **)(param_1 + 0x48);
          plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                     (lVar5,0);
          if (plVar7 != (long *)0x0) {
            lVar10 = *plVar7;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
                  puVar9 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
                  goto LAB_02b8d9f4;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,4);
LAB_02b8d9f4:
            (*(code *)*puVar9)(plVar7,puVar9[1]);
            uVar6 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
            if (plVar8 != (long *)0x0) {
              (**(code **)(*plVar8 + 0x558))(plVar8,uVar6,*(undefined8 *)(*plVar8 + 0x560));
              plVar8 = *(long **)(param_1 + 0x50);
              plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                         (lVar5,0);
              if ((*(long *)(lVar5 + 0x20) != 0) &&
                 (uVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                                    (*(long *)(lVar5 + 0x20),0,0,0), plVar7 != (long *)0x0)) {
                lVar5 = *plVar7;
                uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar11 != 0) {
                  piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074910) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
                      goto LAB_02b8dabc;
                    }
                    uVar11 = uVar11 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar11 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,0xe);
LAB_02b8dabc:
                (*(code *)*puVar9)(plVar7,uVar4,puVar9[1]);
                uVar6 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
                if (plVar8 != (long *)0x0) {
                  (**(code **)(*plVar8 + 0x558))(plVar8,uVar6,*(undefined8 *)(*plVar8 + 0x560));
                  return;
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)puVar1;
  if (*plVar7 == lVar5) {
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
    *plVar8 = (long)plVar7;
    if (*plVar7 == lVar5) goto LAB_02b8d6e0;
  }
LAB_02b8d6cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar7);
}


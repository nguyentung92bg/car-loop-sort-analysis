/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$<InitializeFailGameFlow>g__InitializeFlow|12_1
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController___InitializeFailGameFlow_g__InitializeFlow_12_1 (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$<InitializeFailGameFlow>g__InitializeFlow|12_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController___InitializeFailGameFlow_g__InitializeFlow_12_1
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController___InitializeFailGameFlow_g__InitializeFlow_12_1_2c8907c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  if ((bRam000000000646f70c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f70c = 1;
  }
  puVar1 = PTR_DAT_06071e78;
  if (*(long *)(param_1 + 0x30) != 0) {
    _GameCore_Scripts_UI_Panel_Panels_QuitPanel__ResetCustomContents_2d28ffc
              (*(long *)(param_1 + 0x30),1,0);
    puVar2 = PTR_DAT_060713c8;
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
                (0x3f800000,0x3f800000,**(long **)(*(long *)puVar1 + 0xb8),4,0);
      lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar4 != 0) {
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelFailed_293aefc
                  (lVar4,*(undefined4 *)(param_1 + 0x38),0);
        puVar1 = PTR_DAT_06070f10;
        lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar4 != 0) {
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogGiveUpClicked_293bd68
                    (lVar4,*(undefined4 *)(param_1 + 0x38),0);
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            uVar5 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                              (**(long **)(*(long *)puVar1 + 0xb8),0);
            uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8
                              (uVar5,0);
            lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
            if (lVar4 != 0) {
              if ((uVar6 & 1) == 0) {
                lVar4 = *(long *)(lVar4 + 0x40);
                if (lVar4 != 0) {
                  uVar7 = 2;
                  if (*(int *)(param_1 + 0x38) != 2) {
                    uVar7 = 3;
                  }
                  plVar3 = *(long **)(lVar4 + 0x58);
                  *(undefined4 *)(lVar4 + 0xbc) = uVar7;
                  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b1be0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar3 + 0x198))
                              (plVar3,0xffffffff,*(undefined8 *)(*plVar3 + 0x1a0));
                    return;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c(0,uVar7,0);
                }
              }
              else {
                _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(lVar4,0x200,0);
                puVar2 = PTR_DAT_06070ff0;
                if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
                   (*(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40) != 0)) {
                  if ((bRam000000000646e1fc & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06070ff0,0);
                    FUN_028c25b8(PTR_DAT_060728d0);
                    bRam000000000646e1fc = 1;
                  }
                  puVar1 = PTR_DAT_060728d8;
                  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
                  if (lVar4 != 0) {
                    uVar5 = *(undefined8 *)PTR_DAT_060728d0;
                    if ((bRam000000000646d875 & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_060728d8);
                      bRam000000000646d875 = 1;
                    }
                    alStack_80[3] = 0;
                    alStack_80[2] = 0;
                    alStack_80[5] = 0;
                    alStack_80[4] = 0;
                    uStack_88 = 0;
                    uStack_90 = 0;
                    alStack_80[1] = 0;
                    alStack_80[0] = 0;
                    uStack_98 = 0;
                    uStack_a0 = 0;
                    thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
                    alStack_80[0] = lVar4;
                    thunk_FUN_028d9024(alStack_80,lVar4);
                    uStack_88 = uVar5;
                    thunk_FUN_028d9024(&uStack_88,uVar5);
                    alStack_80[1] = 0;
                    thunk_FUN_028d9024(alStack_80 + 1,0);
                    alStack_80[2] = alStack_80[2] & 0xffffffffffffff00;
                    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
                    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                      FUN_028afdac();
                    }
                    _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__12__MoveNext_290fb44
                              (&uStack_a0);
                    FUN_029d9c44((ulong)&uStack_a0 | 8,0);
                    return;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


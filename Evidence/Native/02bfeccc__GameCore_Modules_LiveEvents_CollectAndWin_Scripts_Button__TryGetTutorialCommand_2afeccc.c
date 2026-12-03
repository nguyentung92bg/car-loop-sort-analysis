/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$TryGetTutorialCommand
bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__TryGetTutorialCommand (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$TryGetTutorialCommand
   bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__TryGetTutorialCommand
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this,
   _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__TryGetTutorialCommand_2afeccc
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint auStack_58 [2];
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e944 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607b9e0);
    FUN_028c25b8(PTR_DAT_0607dbe0);
    bRam000000000646e944 = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar5 != 0)) &&
     (lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0)) {
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
              (auStack_58,lVar5,*(undefined4 *)(param_1 + 0x20),0);
    uVar2 = auStack_58[0];
    if ((auStack_58[0] & 1) == 0) {
      uVar4 = 0;
      *param_2 = 0;
    }
    else {
      auStack_58[0] = 1;
      uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0607dbe0,auStack_58);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
      _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_29880ec
                (uVar4,uStack_50,uVar3,uStack_48,1,0);
      *param_2 = uVar4;
    }
    thunk_FUN_028d9024(param_2,uVar4);
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


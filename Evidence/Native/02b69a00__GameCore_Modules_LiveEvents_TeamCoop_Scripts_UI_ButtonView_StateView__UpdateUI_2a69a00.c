/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.StateView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__UpdateUI (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.StateView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__UpdateUI
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_StateView__UpdateUI_2a69a00
          (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c(param_1,uVar2,0);
  if (cRam000000000646e564 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646e564 = '\x01';
  }
  puVar1 = PTR_DAT_06071028;
  lVar3 = *(long *)PTR_DAT_06071028;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
}


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__UpdateUI (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__UpdateUI
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__UpdateUI_2b2c6e0
          (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (cRam000000000646e564 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646e564 = '\x01';
  }
  puVar1 = PTR_DAT_06071028;
  lVar2 = *(long *)PTR_DAT_06071028;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}


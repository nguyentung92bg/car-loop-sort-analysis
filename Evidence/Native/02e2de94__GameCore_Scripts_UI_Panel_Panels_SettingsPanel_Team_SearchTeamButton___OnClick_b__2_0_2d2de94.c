/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SearchTeamButton$$<OnClick>b__2_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton___OnClick_b__2_0 (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SearchTeamButton$$<OnClick>b__2_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton___OnClick_b__2_0
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton___OnClick_b__2_0_2d2de94
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0608a4f8;
                    /* try { // try from 02e2dea8 to 02f2df6b has its CatchHandler @ 02e2dcb8 */
  if ((bRam000000000646fc5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a4f8);
    bRam000000000646fc5f = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton___OnClick_b__2_0_d__MoveNext_2d2df3c
            (&uStack_50);
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}


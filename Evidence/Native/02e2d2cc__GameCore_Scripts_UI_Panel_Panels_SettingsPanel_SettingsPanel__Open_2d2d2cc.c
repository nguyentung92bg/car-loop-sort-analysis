/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Open (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Open
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, System_Action_o*
   callback, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Open_2d2d2cc(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  if (param_1[0xd] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea__CheckButtons_2d2d2f0();
  if ((bRam000000000646fc09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646fc09 = 1;
  }
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_06071028;
  if (lVar2 != 0) {
    UnityEngine_Transform__SetAsLastSibling_587559c(lVar2,0);
    (**(code **)(*param_1 + 0x1f8))(param_1,1,*(undefined8 *)(*param_1 + 0x200));
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


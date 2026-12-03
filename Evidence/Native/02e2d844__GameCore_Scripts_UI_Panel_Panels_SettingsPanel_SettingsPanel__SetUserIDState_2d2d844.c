/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$SetUserIDState
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__SetUserIDState (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$SetUserIDState
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__SetUserIDState
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__SetUserIDState_2d2d844
               (long param_1,byte param_2)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0);
    if (lVar1 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
      *(byte *)(param_1 + 0x88) = param_2 & 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


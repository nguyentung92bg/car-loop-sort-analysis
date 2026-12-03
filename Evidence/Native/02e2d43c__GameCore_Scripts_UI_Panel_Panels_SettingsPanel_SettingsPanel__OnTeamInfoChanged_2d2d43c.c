/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnTeamInfoChanged
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnTeamInfoChanged (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnTeamInfoChanged
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnTeamInfoChanged
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnTeamInfoChanged_2d2d43c
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060727c8;
  lVar5 = *(long *)(param_1 + 0x68);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646fc60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646fc60 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar3,0);
    if (*(long *)(lVar5 + 0x20) != 0) {
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar5 + 0x20),0);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,iVar2 == 2,0);
        if (*(long *)(lVar5 + 0x28) != 0) {
          lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar5 + 0x28),0);
          lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          if (lVar3 != 0) {
            UnityEngine_GameObject__SetActive_5868b78(lVar3,lVar4 != 0,0);
            if (*(long *)(lVar5 + 0x30) != 0) {
              lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar5 + 0x30),0);
              lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
              if (lVar5 != 0) {
                if (pcRam00000000064806b0 == (code *)0x0) {
                  pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam00000000064806b0)(lVar5,lVar3 != 0);
                return;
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


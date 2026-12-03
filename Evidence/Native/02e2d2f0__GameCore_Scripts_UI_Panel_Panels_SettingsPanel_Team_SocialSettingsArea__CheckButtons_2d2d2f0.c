/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SocialSettingsArea$$CheckButtons
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea__CheckButtons (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SocialSettingsArea$$CheckButtons
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea__CheckButtons
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SocialSettingsArea__CheckButtons_2d2d2f0
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
                    /* try { // try from 02e2d2f0 to 02f2d377 has its CatchHandler @ 02e2d480 */
  puVar1 = PTR_DAT_060727c8;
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
                    /* try { // try from 02e2d378 to 02f2d41f has its CatchHandler @ 02e2d144 */
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar3,0);
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,iVar2 == 2,0);
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0);
          lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          if (lVar3 != 0) {
            UnityEngine_GameObject__SetActive_5868b78(lVar3,lVar4 != 0,0);
            if (*(long *)(param_1 + 0x30) != 0) {
              lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
              lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
              if (lVar3 != 0) {
                    /* try { // try from 02e2d420 to 02f2d427 has its CatchHandler @ 02e2d460 */
                if (pcRam00000000064806b0 == (code *)0x0) {
                  pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam00000000064806b0)(lVar3,lVar4 != 0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e2d438 to 02f2d443 has its CatchHandler @ 02e2d45c */
  FUN_028c284c();
}


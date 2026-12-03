/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInfoPanel$$SetTutorialArrowState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetTutorialArrowState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInfoPanel$$SetTutorialArrowState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetTutorialArrowState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetTutorialArrowState_29f0554
               (long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
                    /* try { // try from 02af0558 to 02bf055f has its CatchHandler @ 02af0560 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02af0524 with catch @ 02af0560
                       catch(type#2 @ 00000000) { ... } // from try @ 02af0558 with catch @ 02af0560
                        */
  if ((bRam000000000646e07f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078e10);
    FUN_028c25b8(PTR_DAT_06072628);
    FUN_028c25b8(PTR_DAT_06072630);
    FUN_028c25b8(PTR_DAT_06077360);
    FUN_028c25b8(PTR_DAT_06077368);
    bRam000000000646e07f = 1;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x30),0,0);
  lVar2 = *(long *)(param_1 + 0x30);
  pcVar3 = (char *)(param_1 + 0x38);
  if (*pcVar3 == '\0') {
    if (lVar2 == 0) goto LAB_02af06c4;
    uVar4 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
  }
  else {
    if (lVar2 == 0) goto LAB_02af06c4;
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
  }
  UnityEngine_RectTransform__set_anchoredPosition_5872e10(uVar4,lVar2,0);
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0), lVar2 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,param_2 & 1,0);
    if ((param_2 & 1) != 0) {
      if (*pcVar3 == '\0') {
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_02af06c4;
        UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_1 + 0x30),0);
        uStack_38 = 0;
        uStack_40 = 0;
        System_Nullable_Vector2____ctor_37dbf08(&uStack_40,*(undefined8 *)PTR_DAT_06072628);
        *(undefined4 *)(param_1 + 0x40) = uStack_38;
        *(undefined8 *)pcVar3 = uStack_40;
      }
      uVar1 = DG_Tweening_DOTweenModuleUI__DOAnchorPosX_28ae31c
                        (0x42480000,0x3f000000,*(undefined8 *)(param_1 + 0x30),0,0);
      uVar1 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                        (uVar1,0xffffffff,1,*(undefined8 *)PTR_DAT_06077360);
      DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                (uVar1,*(undefined8 *)PTR_DAT_06077368);
    }
    return;
  }
LAB_02af06c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


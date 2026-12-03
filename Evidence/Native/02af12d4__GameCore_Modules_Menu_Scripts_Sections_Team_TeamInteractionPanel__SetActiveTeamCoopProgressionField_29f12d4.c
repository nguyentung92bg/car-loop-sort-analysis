/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetActiveTeamCoopProgressionField
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetActiveTeamCoopProgressionField (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b0dc14) */
/* WARNING: Removing unreachable block (ram,0x02b0dc1c) */
/* WARNING: Removing unreachable block (ram,0x02b0dc24) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetActiveTeamCoopProgressionField
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetActiveTeamCoopProgressionField
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetActiveTeamCoopProgressionField_29f12d4
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 in_d3;
  float fVar11;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e08a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e08a = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x70) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0), lVar3 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
    lVar5 = *(long *)(param_1 + 0x38);
    lVar3 = 0;
    if ((param_2 & 1) == 0) {
      lVar3 = lVar5;
    }
    if ((param_2 & 1) == 0) {
      if (lVar3 != 0) {
        lVar5 = *(long *)(lVar3 + 0x40);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(lVar3,0);
        }
        fVar6 = (float)UnityEngine_RectTransform__get_offsetMax_5873330(lVar5,0);
        fVar7 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
        fVar8 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar5);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        fVar11 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
        fVar9 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(lVar5);
        fVar10 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar5);
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (fVar10 + (fVar6 - (fVar7 + fVar8 * (fVar11 - fVar9))),lVar5);
        UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5);
        UnityEngine_RectTransform__get_pivot_5872fb8(lVar5);
        if (pcRam0000000006480d50 == (code *)0x0) {
          pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746);
        }
        (*pcRam0000000006480d50)(lVar5,&stack0xffffffffffffffe8);
        return;
      }
    }
    else if (((*(long *)(param_1 + 0x70) != 0) &&
             (lVar3 = *(long *)(*(long *)(param_1 + 0x70) + 0x20), lVar3 != 0)) &&
            (UnityEngine_RectTransform__get_rect_5872aac(lVar3,0), lVar5 != 0)) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetViewportInsetFromTop_2a0e500
                (in_d3,lVar5,0);
      lVar3 = *(long *)(param_1 + 0x38);
      if (lVar3 != 0) {
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea_2a0da48
                  (lVar3,0,0);
        if ((bRam000000000646e190 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070f10);
          bRam000000000646e190 = 1;
        }
        if (*(char *)(lVar3 + 0x20) == '\0') {
          if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
              (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar5 == 0))
             || (lVar5 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                                   (lVar5,0), lVar5 == 0)) {
LAB_02b0dc50:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(int *)(lVar5 + 0x48) == 4) {
            *(undefined1 *)(lVar3 + 0x20) = 1;
            lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                              (lVar3);
            if ((lVar5 == 0) ||
               (UnityEngine_Behaviour__set_enabled_5864cc8(lVar5,1,0), *(long *)(lVar3 + 0x30) == 0)
               ) goto LAB_02b0dc50;
            _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc
                      ();
            do {
              uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                                (lVar3,0);
            } while ((uVar2 & 1) != 0);
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


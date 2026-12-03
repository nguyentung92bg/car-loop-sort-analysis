/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SetScrollAreaInsetFromTop
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetScrollAreaInsetFromTop (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, float inset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SetScrollAreaInsetFromTop
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetScrollAreaInsetFromTop
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, float inset, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetScrollAreaInsetFromTop_2a0e59c
               (undefined8 param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                    ();
  lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                    (param_1);
  if ((lVar2 != 0) &&
     (fVar3 = (float)UnityEngine_RectTransform__get_offsetMax_5873330(lVar2,0), lVar1 != 0)) {
    fVar4 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
    fVar5 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
    fVar6 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(lVar1);
    fVar7 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1);
    UnityEngine_RectTransform__set_sizeDelta_5872f2c
              (fVar7 + (fVar3 - (fVar4 + fVar5 * (fVar8 - fVar6))),lVar1);
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1);
    UnityEngine_RectTransform__get_pivot_5872fb8(lVar1);
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746);
    }
    (*pcRam0000000006480d50)(lVar1,&stack0xffffffffffffffe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


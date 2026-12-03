/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$Update
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Update (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$Update
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Update
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Update_2a0dd34
               (undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam000000000646e192 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e192 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(char *)(param_5 + 0x20) == '\0') {
    return;
  }
  if (*(long *)(param_5 + 0x38) == 0) goto LAB_02b0e12c;
  fVar5 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80
                           (*(long *)(param_5 + 0x38),0);
  fVar9 = *(float *)(param_5 + 0x58);
  fVar10 = *(float *)(param_5 + 0x5c);
  fVar8 = param_2;
  uVar2 = UnityEngine_Input__GetMouseButton_58c2130(0,0);
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                    (param_5);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(uVar3,0);
  if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
  param_2 = param_2 - fVar10;
  fVar10 = fVar8;
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
            ();
  if ((uVar2 & 1) == 0) {
    if (fVar10 <= fVar8) {
      lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (lVar4 == 0) goto LAB_02b0e12c;
      UnityEngine_RectTransform__get_rect_5872aac(lVar4,0);
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
      if (*(float *)(*(long *)(param_5 + 0x30) + 0x48) <= param_4) goto LAB_02b0e03c;
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar3,0);
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
      fVar8 = fVar10;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
                ();
      if (fVar10 <= fVar8) goto LAB_02b0dedc;
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar3,0);
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
      fVar5 = fVar8;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
                ();
      if ((*(long *)(param_5 + 0x30) == 0) ||
         (param_2 = fVar5,
         lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x30),0),
         lVar4 == 0)) goto LAB_02b0e12c;
      fVar8 = fVar8 - fVar5;
      fVar5 = (float)UnityEngine_Transform__get_position_5873c08(lVar4,0);
      if (cRam000000000646d328 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d328 = '\x01';
      }
      lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar5 = fVar5 + fVar8 * *(float *)(lVar4 + 0x18);
      param_2 = param_2 + fVar8 * *(float *)(lVar4 + 0x1c);
      param_3 = param_3 + fVar8 * *(float *)(lVar4 + 0x20);
    }
    else {
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
LAB_02b0e03c:
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
                ();
      param_2 = fVar10;
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(uVar3,0);
      fVar10 = fVar10 - param_2;
      if (fVar10 == 0.0) goto LAB_02b0e0fc;
      if ((*(long *)(param_5 + 0x30) == 0) ||
         (lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x30),0),
         lVar4 == 0)) goto LAB_02b0e12c;
      fVar5 = (float)UnityEngine_Transform__get_position_5873c08(lVar4,0);
      if (cRam000000000646d328 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d328 = '\x01';
      }
      lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar5 = fVar5 - fVar10 * *(float *)(lVar4 + 0x18);
      param_2 = param_2 - fVar10 * *(float *)(lVar4 + 0x1c);
      param_3 = param_3 - fVar10 * *(float *)(lVar4 + 0x20);
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__LerpContentSizeFitter_2a0e130
              (fVar5,param_2,param_3,param_5);
  }
  else {
    if (fVar10 <= fVar8) {
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar3,0);
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
      fVar8 = fVar10;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
                ();
      if (fVar8 < fVar10) {
        uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                          (param_5);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar3,0);
        if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
        fVar6 = fVar8;
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
                  ();
        goto LAB_02b0decc;
      }
    }
    else {
      if (*(long *)(param_5 + 0x30) == 0) goto LAB_02b0e12c;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
                ();
      fVar6 = fVar10;
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                        (param_5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(uVar3,0);
      fVar8 = fVar10;
LAB_02b0decc:
      fVar6 = fVar8 - fVar6;
      fVar8 = 1.0;
      if (fVar6 <= 1.0) {
        fVar6 = 1.0;
      }
      param_2 = param_2 / fVar6;
    }
LAB_02b0dedc:
    if ((*(long *)(param_5 + 0x30) == 0) ||
       (lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_RectTransform_2a06db8
                          (), lVar4 == 0)) goto LAB_02b0e12c;
    fVar10 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar4,0);
    param_2 = param_2 + fVar8;
    UnityEngine_RectTransform__set_anchoredPosition_5872e10((fVar5 - fVar9) + fVar10,lVar4,0);
  }
LAB_02b0e0fc:
  if (*(long *)(param_5 + 0x38) != 0) {
    uVar7 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_5 + 0x38),0);
    *(undefined4 *)(param_5 + 0x58) = uVar7;
    *(float *)(param_5 + 0x5c) = param_2;
    return;
  }
LAB_02b0e12c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


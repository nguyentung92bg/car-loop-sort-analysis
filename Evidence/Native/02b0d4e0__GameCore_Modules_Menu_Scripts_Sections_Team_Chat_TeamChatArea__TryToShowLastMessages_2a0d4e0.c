/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToShowLastMessages
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToShowLastMessages (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToShowLastMessages
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToShowLastMessages
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToShowLastMessages_2a0d4e0
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam000000000646e196 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e196 = 1;
  }
  if (*(char *)(param_4 + 0x70) == '\0') {
    uVar3 = 0;
  }
  else {
    if (*(long *)(param_4 + 0x30) == 0) {
LAB_02b0d6f4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
              ();
    fVar12 = param_2;
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
                      (param_4);
    puVar2 = PTR_DAT_060711c8;
    puVar1 = PTR_DAT_0606f198;
    if ((uVar3 & 1) != 0) {
      do {
        if (*(long *)(param_4 + 0x30) == 0) goto LAB_02b0d6f4;
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
                  ();
        if ((*(long *)(param_4 + 0x30) == 0) ||
           (fVar10 = fVar12,
           lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
           lVar4 == 0)) goto LAB_02b0d6f4;
        fVar8 = (float)UnityEngine_Transform__get_position_5873c08(lVar4,0);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(puVar1);
          cRam000000000646d328 = '\x01';
        }
        fVar12 = param_2 - fVar12;
        lVar7 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar10 = fVar10 + fVar12 * *(float *)(lVar7 + 0x1c);
        param_3 = param_3 + fVar12 * *(float *)(lVar7 + 0x20);
        UnityEngine_Transform__set_position_5873ca8
                  (fVar8 + fVar12 * *(float *)(lVar7 + 0x18),fVar10,param_3,lVar4,0);
        if ((*(long *)(param_4 + 0x30) == 0) ||
           (lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
           lVar4 == 0)) goto LAB_02b0d6f4;
        fVar9 = (float)UnityEngine_Transform__get_position_5873c08(lVar4,0);
        fVar8 = fVar10;
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(puVar1);
          cRam000000000646d328 = '\x01';
        }
        lVar7 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar13 = *(float *)(lVar7 + 0x18);
        fVar12 = *(float *)(lVar7 + 0x1c);
        fVar14 = *(float *)(lVar7 + 0x20);
        uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                          (param_4);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(uVar5,0);
        if (*(long *)(param_4 + 0x30) == 0) goto LAB_02b0d6f4;
        fVar11 = fVar8;
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
                  ();
        fVar8 = fVar8 - fVar11;
        fVar12 = fVar10 + fVar12 * fVar8;
        param_3 = param_3 + fVar14 * fVar8;
        UnityEngine_Transform__set_position_5873ca8(fVar9 + fVar13 * fVar8,fVar12,param_3,lVar4,0);
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers_2a0e3a8
                  (param_4);
        uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
                          (param_4);
      } while ((uVar6 & 1) != 0);
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages_2a0e440
              (param_4);
  }
  return uVar3 & 1;
}


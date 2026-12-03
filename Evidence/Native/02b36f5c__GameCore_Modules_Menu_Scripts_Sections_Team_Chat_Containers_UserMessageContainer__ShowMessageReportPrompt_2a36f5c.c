/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$ShowMessageReportPrompt
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__ShowMessageReportPrompt (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$ShowMessageReportPrompt
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__ShowMessageReportPrompt
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__ShowMessageReportPrompt_2a36f5c
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e2b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076bd8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e2b1 = 1;
  }
  puVar1 = PTR_DAT_060796d8;
  lVar8 = *(long *)(param_1 + 0x38);
  if (lVar8 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                      (lVar8,0);
    if (((uVar3 & 1) == 0) &&
       (uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled_29fb128
                          (0), (uVar3 & 1) != 0)) {
      if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
        lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x2720,0,0,0,0,0,
                           *(undefined8 *)PTR_DAT_06076bd8);
        lVar9 = *(long *)(param_1 + 0x38);
        if (lVar9 != 0) {
          uVar6 = *(undefined8 *)(lVar9 + 0x10);
          uVar7 = *(undefined8 *)(lVar9 + 0x18);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498
                            (lVar9,0);
          uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                            (*(undefined8 *)(param_1 + 0x38),0);
          uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                            (*(undefined8 *)(param_1 + 0x38),0);
          uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForMessage_29fb1ec
                            (uVar6,uVar7,uVar4,uVar2,uVar5,0);
          uVar7 = *(undefined8 *)(param_1 + 0x88);
          lVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel_2a32544
                            ();
          if ((lVar9 != 0) &&
             (lVar9 = UnityEngine_Component__get_transform_58657bc(lVar9,0), lVar9 != 0)) {
            UnityEngine_Transform__get_position_5873c08(lVar9,0);
            uStack_50 = 0;
            uStack_48 = 0;
            System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)PTR_DAT_06070a98);
            lVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel_2a32544
                              ();
            if ((lVar9 != 0) &&
               (uVar4 = UnityEngine_Component__get_transform_58657bc(lVar9,0), lVar8 != 0)) {
              _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show_29fba24
                        (lVar8,uVar6,uVar7,0,uStack_50,uStack_48,uVar4,0);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


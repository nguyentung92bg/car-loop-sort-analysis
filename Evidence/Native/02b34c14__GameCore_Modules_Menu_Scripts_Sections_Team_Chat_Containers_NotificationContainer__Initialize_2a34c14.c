/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.NotificationContainer$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.NotificationContainer$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__Initialize_2a34c14
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0607a370;
  if ((bRam000000000646e299 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a370);
    bRam000000000646e299 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_object___Initialize_44fff84
            (param_1,param_2,*(undefined8 *)puVar1);
                    /* WARNING: Could not recover jumptable at 0x02b34c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
  return;
}


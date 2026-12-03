/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__Initialize_2a32684
               (long *param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646e284 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2e0);
    FUN_028c25b8(PTR_DAT_06079750);
    bRam000000000646e284 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079750))
    {
      *(undefined1 *)(param_1 + 0x17) = 0;
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_object___Initialize_44fff84
                (param_1,param_2,*(undefined8 *)PTR_DAT_0607a2e0);
      (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__ScheduleExpirationCheck_2a32744
                (param_1);
      *(undefined1 *)(param_1 + 0x17) = 1;
    }
  }
  return;
}


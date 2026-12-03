/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$FullyResponded
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded (ElephantSocial_Chat_Model_HelpMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$FullyResponded
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded
   (ElephantSocial_Chat_Model_HelpMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
               (long *param_1)

{
  byte bVar1;
  bool bVar2;
  
  if ((bRam000000000646e162 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079740);
    bRam000000000646e162 = 1;
  }
  if (param_1 != (long *)0x0) {
    if (*(int *)((long)param_1 + 0x44) < (int)param_1[8]) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
      if ((*(byte *)(*param_1 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079740)
         ) {
        bVar2 = false;
      }
      else {
        bVar2 = (char)param_1[0xe] != '\0';
      }
    }
    else {
      bVar2 = true;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


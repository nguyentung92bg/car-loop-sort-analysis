/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc (ElephantSocial_Chat_Model_ResourceRequestMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
   System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc
   (ElephantSocial_Chat_Model_ResourceRequestMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09810
               (long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646e167 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    bRam000000000646e167 = 1;
  }
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x60);
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_30 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar1,0);
    System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_30,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


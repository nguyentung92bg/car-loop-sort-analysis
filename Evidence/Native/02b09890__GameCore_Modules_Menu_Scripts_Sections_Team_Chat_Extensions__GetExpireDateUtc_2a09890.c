/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc (ElephantSocial_Chat_Model_HelpMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
   System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc
   (ElephantSocial_Chat_Model_HelpMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09890
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uStack_28;
  
  puVar3 = PTR_DAT_060796d8;
  if ((bRam000000000646e168 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e168 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_28 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetCreateDateUtc_2a099c8
                        (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (((lVar4 != 0) &&
      (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
      lVar4 != 0)) &&
     (lVar4 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar4,0), lVar4 != 0
     )) {
    iVar1 = *(int *)(lVar4 + 0x1c);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    System_DateTime__AddMinutes_4e91e2c((double)iVar1,&uStack_28,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


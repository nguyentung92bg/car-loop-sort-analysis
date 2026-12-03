/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarCatalog$$GetRandomID
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__GetRandomID (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarCatalog$$GetRandomID
   System_String_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__GetRandomID
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__GetRandomID_2a37e24
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e2ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077160);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e2ba = 1;
  }
  puVar2 = PTR_DAT_06077160;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                    (uVar4,*(undefined8 *)puVar2);
  if (lVar3 != 0) {
    return *(undefined8 *)(lVar3 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


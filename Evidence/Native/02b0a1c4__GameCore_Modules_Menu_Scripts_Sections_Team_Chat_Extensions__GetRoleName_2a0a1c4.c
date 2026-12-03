/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetRoleName
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetRoleName (int32_t role, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetRoleName
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetRoleName
   (int32_t role, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetRoleName_2a0a1c4(int param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646e16c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060793b8);
    FUN_028c25b8(PTR_DAT_060793c0);
    FUN_028c25b8(PTR_DAT_06079820);
    FUN_028c25b8(PTR_DAT_06079828);
    FUN_028c25b8(PTR_DAT_060793c8);
    FUN_028c25b8(PTR_DAT_060793d0);
    bRam000000000646e16c = 1;
  }
  if (param_1 == 2) {
    plVar2 = (long *)PTR_DAT_060793c8;
    plVar3 = (long *)PTR_DAT_060793b8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_060793c8;
      plVar3 = (long *)PTR_DAT_060793b8;
    }
  }
  else if (param_1 == 3) {
    plVar2 = (long *)PTR_DAT_060793c0;
    plVar3 = (long *)PTR_DAT_060793d0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_060793c0;
      plVar3 = (long *)PTR_DAT_060793d0;
    }
  }
  else {
    plVar2 = (long *)PTR_DAT_06079820;
    plVar3 = (long *)PTR_DAT_06079828;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_06079820;
      plVar3 = (long *)PTR_DAT_06079828;
    }
  }
  lVar1 = *plVar3;
  if (*plVar2 != 0) {
    lVar1 = *plVar2;
  }
  return lVar1;
}


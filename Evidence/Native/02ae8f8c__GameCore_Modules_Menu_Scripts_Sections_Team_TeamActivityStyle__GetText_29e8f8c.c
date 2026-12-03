/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityStyle$$GetText
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle__GetText (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityStyle$$GetText
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle__GetText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle__GetText_29e8f8c(long param_1)

{
  undefined8 *puVar1;
  
  if ((bRam000000000646e041 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078af0);
    FUN_028c25b8(PTR_DAT_06078af8);
    FUN_028c25b8(PTR_DAT_06078b00);
    bRam000000000646e041 = 1;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    puVar1 = (undefined8 *)PTR_DAT_06078b00;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar1 = (undefined8 *)PTR_DAT_06078b00;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 3) {
    puVar1 = (undefined8 *)PTR_DAT_06078af0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar1 = (undefined8 *)PTR_DAT_06078af0;
    }
  }
  else {
    puVar1 = (undefined8 *)PTR_DAT_06078af8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar1 = (undefined8 *)PTR_DAT_06078af8;
    }
  }
  return *puVar1;
}


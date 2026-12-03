/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.CreateTeamSection$$IsReadyToCreateTeam
bool _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__IsReadyToCreateTeam (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection_o* __this, System_String_o** message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.CreateTeamSection$$IsReadyToCreateTeam
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__IsReadyToCreateTeam
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection_o* __this,
   System_String_o** message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__IsReadyToCreateTeam_2a04d80
          (long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((bRam000000000646e13f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06072568);
    FUN_028c25b8(PTR_DAT_06072570);
    FUN_028c25b8(PTR_DAT_06079588);
    FUN_028c25b8(PTR_DAT_06079590);
    bRam000000000646e13f = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar1 = System_String__IsNullOrEmpty_4d38190
                      (*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x220),0);
    if ((uVar1 & 1) == 0) {
      if ((*(long *)(param_1 + 0x28) == 0) ||
         (lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x220), lVar3 == 0)) goto LAB_02b04ecc;
      if (2 < *(int *)(lVar3 + 0x10)) {
        *param_2 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
        thunk_FUN_028d9024(param_2);
        return 1;
      }
      puVar4 = (undefined8 *)PTR_DAT_06072570;
      puVar5 = (undefined8 *)PTR_DAT_06072568;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar4 = (undefined8 *)PTR_DAT_06072570;
        puVar5 = (undefined8 *)PTR_DAT_06072568;
      }
    }
    else {
      puVar4 = (undefined8 *)PTR_DAT_06079590;
      puVar5 = (undefined8 *)PTR_DAT_06079588;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar4 = (undefined8 *)PTR_DAT_06079590;
        puVar5 = (undefined8 *)PTR_DAT_06079588;
      }
    }
    uVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar4,*puVar5,0);
    *param_2 = uVar2;
    thunk_FUN_028d9024(param_2,uVar2);
    return 0;
  }
LAB_02b04ecc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_IsTeamSectionActive
bool _Project_Scripts_Backend_Services_TeamService__get_IsTeamSectionActive (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_IsTeamSectionActive
   bool _Project_Scripts_Backend_Services_TeamService__get_IsTeamSectionActive (const MethodInfo*
   method); */

bool _Project_Scripts_Backend_Services_TeamService__get_IsTeamSectionActive_2cc7098(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_06070f10;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f910 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088710);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f910 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar4 & 1) == 0) {
    return false;
  }
  lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar6 != 0) {
    plVar5 = *(long **)(lVar6 + 0x48);
    if (plVar5 == (long *)0x0) {
      return false;
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_06088710 + 0x130);
    if (*(byte *)(*plVar5 + 0x130) < bVar1) {
      return false;
    }
    if (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06088710) {
      return false;
    }
    lVar6 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                      (plVar5,0);
    if (lVar6 != 0) {
      return *(int *)(lVar6 + 0x48) == 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


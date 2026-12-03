/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$SetUsername
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__SetUsername (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$SetUsername
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__SetUsername
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__SetUsername_29f8de0
                (long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646e0c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e0c7 = 1;
  }
  if ((*(long *)(param_1 + 0x40) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x40) + 0x28), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar4 = *(long **)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(lVar3 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar5,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = (**(code **)(*plVar4 + 0x548))(plVar4,*(undefined8 *)(*plVar4 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar1,uVar5,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar5,*(undefined8 *)(*plVar4 + 0x560));
  }
  return uVar2;
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$SetActiveWarningArea
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__SetActiveWarningArea (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, bool isActive, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$SetActiveWarningArea
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__SetActiveWarningArea
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, bool isActive,
   System_String_o* message, const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__SetActiveWarningArea_2a39d20
                (long param_1,uint param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam000000000646e2dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e2dc = 1;
  }
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x88),param_2 & 1,0);
  if ((param_2 & 1) == 0) {
    return uVar1;
  }
  plVar3 = *(long **)(param_1 + 0x90);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
  uVar1 = System_String__op_Inequality_4d37bc4(uVar2,param_3,0);
  if ((uVar1 & 1) != 0) {
    uVar1 = (**(code **)(*plVar3 + 0x558))(plVar3,param_3,*(undefined8 *)(*plVar3 + 0x560));
  }
  return uVar1;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsCurrentPeriodOpen
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsCurrentPeriodOpen (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsCurrentPeriodOpen
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsCurrentPeriodOpen
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsCurrentPeriodOpen_2a53ec0
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02b53ec8 to 02c53f7b has its CatchHandler @ 02b54690 */
  if ((bRam000000000646e3c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646e3c4 = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Now_2a53dc0(param_1);
  uVar3 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06072e90;
  if ((bRam0000000006478f1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,uVar3,0);
    bRam0000000006478f1c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return (uVar2 & 0x3fffffffffffffff) < (uVar3 & 0x3fffffffffffffff);
}


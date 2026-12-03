/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_Now
System_DateTime_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Now (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_Now
   System_DateTime_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Now
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Now_2a53dc0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06072e90;
                    /* try { // try from 02b53dd4 to 02c53e07 has its CatchHandler @ 02b546a4 */
  if ((bRam000000000646e3c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e3c2 = 1;
  }
  puVar1 = PTR_DAT_06072e88;
  uStack_28 = 0;
                    /* try { // try from 02b53e20 to 02c53e27 has its CatchHandler @ 02b546bc */
  uStack_28 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02b53e40 to 02c53e5f has its CatchHandler @ 02b54650 */
    FUN_028c272c(*(long *)puVar2);
  }
  iVar3 = System_DateTime__get_Kind_4e92fb8(&uStack_28,0);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02b53e6c to 02c53e73 has its CatchHandler @ 02b5462c */
    uVar4 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (iVar3 == 2) {
                    /* try { // try from 02b53e88 to 02c53e8b has its CatchHandler @ 02b54630 */
                    /* try { // try from 02b53e8c to 02c53ea3 has its CatchHandler @ 02b54658 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4(uVar4,0);
    }
                    /* try { // try from 02b53ea8 to 02c53eb3 has its CatchHandler @ 02b54654 */
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


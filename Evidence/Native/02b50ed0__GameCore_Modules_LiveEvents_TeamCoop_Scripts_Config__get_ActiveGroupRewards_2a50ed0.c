/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_ActiveGroupRewards
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_ActiveGroupRewards
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
               (long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
                    /* try { // try from 02b50ed4 to 02c50edb has its CatchHandler @ 02b5127c */
                    /* try { // try from 02b50ee8 to 02c50eff has its CatchHandler @ 02b512b4 */
  if ((bRam000000000646e39b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607adc0);
    FUN_028c25b8(PTR_DAT_0607adc8);
                    /* try { // try from 02b50f04 to 02c50f1f has its CatchHandler @ 02b512b0 */
    FUN_028c25b8(PTR_DAT_0607add0);
    FUN_028c25b8(PTR_DAT_0607add8);
    FUN_028c25b8(PTR_DAT_0607ade0);
                    /* try { // try from 02b50f28 to 02c50f33 has its CatchHandler @ 02b51278 */
    bRam000000000646e39b = 1;
  }
  plVar3 = (long *)(param_1 + 0x60);
  lVar1 = *plVar3;
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_1 + 0x50);
    if ((lVar1 == 0) || (*(int *)(lVar1 + 0x18) == 0)) {
      lVar1 = 0;
    }
    else {
                    /* try { // try from 02b50f54 to 02c50f57 has its CatchHandler @ 02b51264 */
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ade0);
                    /* try { // try from 02b50f5c to 02c50f67 has its CatchHandler @ 02b51274 */
      System_Predicate_object____ctor_3873ed0(uVar2,param_1,*(undefined8 *)PTR_DAT_0607adc0,0);
                    /* try { // try from 02b50f80 to 02c51033 has its CatchHandler @ 02b512d0 */
      lVar1 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar1,uVar2,*(undefined8 *)PTR_DAT_0607adc8);
      if (lVar1 == 0) {
        if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x50),0,*(undefined8 *)PTR_DAT_0607add8);
      }
      *plVar3 = lVar1;
      thunk_FUN_028d9024(plVar3);
      lVar1 = *plVar3;
    }
  }
  return lVar1;
}


/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetLastReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetLastReward (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetLastReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetLastReward
   (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetLastReward_2b8cfd0(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646ee38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080748);
    FUN_028c25b8(PTR_DAT_06080750);
                    /* try { // try from 02c8d004 to 02d8d00f has its CatchHandler @ 02c8d20c */
    bRam000000000646ee38 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x18);
                    /* try { // try from 02c8d024 to 02d8d02b has its CatchHandler @ 02c8d1b4 */
  if ((lVar1 != 0) &&
     (lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar1,*(int *)(lVar1 + 0x18) + -1,*(undefined8 *)PTR_DAT_06080750),
     lVar1 != 0)) {
    return *(undefined8 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c8d03c to 02d8d047 has its CatchHandler @ 02c8d1b0 */
  FUN_028c284c();
}


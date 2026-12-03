/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetFirstReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetFirstReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward
   (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward_2b8cf70(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02c8cf7c to 02d8cfa3 has its CatchHandler @ 02c8d258 */
  if ((bRam000000000646ee37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080750);
    bRam000000000646ee37 = 1;
  }
                    /* try { // try from 02c8cfb0 to 02d8cfb3 has its CatchHandler @ 02c8d210 */
                    /* try { // try from 02c8cfb8 to 02d8cfbf has its CatchHandler @ 02c8d1d4 */
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(param_1 + 0x18),0,*(undefined8 *)PTR_DAT_06080750), lVar1 != 0))
  {
    return *(undefined8 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


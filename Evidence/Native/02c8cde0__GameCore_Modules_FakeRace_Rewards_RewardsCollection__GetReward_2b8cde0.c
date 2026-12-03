/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetReward (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, int32_t ranking, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.Rewards.RewardsCollection$$GetReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetReward
   (_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* __this, int32_t ranking, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetReward_2b8cde0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646ee36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c118);
    FUN_028c25b8(PTR_DAT_0607c128);
    FUN_028c25b8(PTR_DAT_0607c138);
    FUN_028c25b8(PTR_DAT_0607c148);
    FUN_028c25b8(PTR_DAT_06080748);
    bRam000000000646ee36 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  lVar2 = *(long *)(param_1 + 0x18);
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x18) < 1)) {
LAB_02c8cedc:
    uVar4 = 0;
  }
  else {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar2,*(undefined8 *)PTR_DAT_0607c148);
    puVar1 = PTR_DAT_0607c128;
    do {
                    /* try { // try from 02c8ce7c to 02d8cf03 has its CatchHandler @ 02c8d268 */
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar1);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)PTR_DAT_0607c118);
        goto LAB_02c8cedc;
      }
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    } while ((param_2 < *(int *)(lStack_28 + 0x10)) || (*(int *)(lStack_28 + 0x14) < param_2));
    uVar4 = *(undefined8 *)(lStack_28 + 0x18);
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607c118);
  }
  return uVar4;
}


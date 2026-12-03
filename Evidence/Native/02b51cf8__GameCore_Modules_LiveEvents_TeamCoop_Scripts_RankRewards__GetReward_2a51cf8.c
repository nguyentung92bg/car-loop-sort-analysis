/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.RankRewards$$GetReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards__GetReward (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.RankRewards$$GetReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards__GetReward
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o* __this, int32_t rank, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards__GetReward_2a51cf8
          (long param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646e3a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ae78);
    FUN_028c25b8(PTR_DAT_0607ae80);
    FUN_028c25b8(PTR_DAT_0607ae88);
    FUN_028c25b8(PTR_DAT_0607ae90);
    bRam000000000646e3a6 = 1;
  }
  puVar1 = PTR_DAT_0607ae80;
  uStack_38 = 0;
  uStack_30 = 0;
                    /* try { // try from 02b51d54 to 02c51d5f has its CatchHandler @ 02b5159c */
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x18) == 0) {
LAB_02b51ddc:
    uVar3 = 0;
  }
  else {
                    /* try { // try from 02b51d60 to 02c51d67 has its CatchHandler @ 02b51d68 */
                    /* catch() { ... } // from try @ 02b51be8 with catch @ 02b51d68
                       catch() { ... } // from try @ 02b51c74 with catch @ 02b51d68
                       catch() { ... } // from try @ 02b51cc4 with catch @ 02b51d68
                       catch() { ... } // from try @ 02b51d60 with catch @ 02b51d68 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_0607ae90);
    do {
      uVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar1);
      if ((uVar2 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)PTR_DAT_0607ae78);
        goto LAB_02b51ddc;
      }
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    } while ((param_2 < *(int *)(lStack_28 + 0x10)) || (*(int *)(lStack_28 + 0x14) < param_2));
    uVar3 = *(undefined8 *)(lStack_28 + 0x18);
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607ae78);
  }
  return uVar3;
}


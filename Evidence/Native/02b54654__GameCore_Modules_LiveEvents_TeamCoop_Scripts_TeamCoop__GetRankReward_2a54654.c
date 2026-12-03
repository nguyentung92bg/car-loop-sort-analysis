/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetRankReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetRankReward (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t rank, int32_t contribution, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b51d94) */
/* WARNING: Removing unreachable block (ram,0x02b51da0) */
/* WARNING: Removing unreachable block (ram,0x02b51dac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetRankReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetRankReward
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t rank, int32_t
   contribution, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetRankReward_2a54654
          (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 02b53ea8 with catch @ 02b54654 */
                    /* catch() { ... } // from try @ 02b53e8c with catch @ 02b54658 */
                    /* catch() { ... } // from try @ 02b54378 with catch @ 02b5465c */
                    /* catch() { ... } // from try @ 02b54358 with catch @ 02b54660 */
                    /* catch() { ... } // from try @ 02b54338 with catch @ 02b54664 */
                    /* catch() { ... } // from try @ 02b542bc with catch @ 02b54668 */
                    /* catch() { ... } // from try @ 02b54288 with catch @ 02b5466c */
                    /* catch() { ... } // from try @ 02b5427c with catch @ 02b54670 */
                    /* catch() { ... } // from try @ 02b54234 with catch @ 02b54674 */
  if ((bRam000000000646e3cc & 1) == 0) {
                    /* catch() { ... } // from try @ 02b54228 with catch @ 02b54678 */
                    /* catch() { ... } // from try @ 02b54058 with catch @ 02b5467c */
                    /* catch() { ... } // from try @ 02b540fc with catch @ 02b54680
                       catch() { ... } // from try @ 02b54610 with catch @ 02b54680 */
    FUN_028c25b8(PTR_DAT_0607aed0);
                    /* catch() { ... } // from try @ 02b54134 with catch @ 02b54684
                       catch() { ... } // from try @ 02b54614 with catch @ 02b54684 */
                    /* catch() { ... } // from try @ 02b54600 with catch @ 02b54688 */
                    /* catch() { ... } // from try @ 02b54094 with catch @ 02b5468c
                       catch() { ... } // from try @ 02b54604 with catch @ 02b5468c */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 02b53ec8 with catch @ 02b54690 */
                    /* catch() { ... } // from try @ 02b542f4 with catch @ 02b54694 */
    bRam000000000646e3cc = 1;
  }
                    /* catch() { ... } // from try @ 02b542d0 with catch @ 02b54698 */
  puVar2 = PTR_DAT_0607aed0;
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02b54298 with catch @ 02b5469c */
  if (0 < param_3) {
                    /* catch() { ... } // from try @ 02b540d4 with catch @ 02b546a0
                       catch() { ... } // from try @ 02b54608 with catch @ 02b546a0 */
                    /* catch() { ... } // from try @ 02b53dd4 with catch @ 02b546a4
                       catch() { ... } // from try @ 02b5460c with catch @ 02b546a4 */
                    /* catch() { ... } // from try @ 02b54398 with catch @ 02b546a8
                       catch() { ... } // from try @ 02b54478 with catch @ 02b546a8 */
                    /* catch() { ... } // from try @ 02b545fc with catch @ 02b546ac */
                    /* catch() { ... } // from try @ 02b54244 with catch @ 02b546b0 */
                    /* catch() { ... } // from try @ 02b54530 with catch @ 02b546b4
                       catch() { ... } // from try @ 02b545f8 with catch @ 02b546b4 */
                    /* catch() { ... } // from try @ 02b54540 with catch @ 02b546b8 */
    uVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
                    /* catch() { ... } // from try @ 02b53e20 with catch @ 02b546bc
                       catch() { ... } // from try @ 02b53f88 with catch @ 02b546bc
                       catch() { ... } // from try @ 02b540f0 with catch @ 02b546bc
                       catch() { ... } // from try @ 02b54198 with catch @ 02b546bc
                       catch() { ... } // from try @ 02b54204 with catch @ 02b546bc
                       catch() { ... } // from try @ 02b54490 with catch @ 02b546bc */
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
    }
                    /* try { // try from 02b546d4 to 02c546eb has its CatchHandler @ 02b54734 */
    uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 02b546ec to 02c54723 has its CatchHandler @ 02b53c20 */
      lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar2);
      if (lVar5 != 0) {
        lVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                          ();
        if (lVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined8 *)(lVar5 + 0x20);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
                    /* try { // try from 02b54724 to 02c54733 has its CatchHandler @ 02b54734 */
        if ((uVar4 & 1) == 0) {
          return 0;
        }
        lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                          (param_1,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02b546d4 with catch @ 02b54734
                       catch() { ... } // from try @ 02b54724 with catch @ 02b54734 */
                    /* try { // try from 02b54738 to 02c5473b has its CatchHandler @ 02b54744 */
                    /* try { // try from 02b5473c to 02c54747 has its CatchHandler @ 02b53c20 */
                    /* catch() { ... } // from try @ 02b54738 with catch @ 02b54744 */
        if (((lVar5 != 0) &&
            (lVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                               (), lVar5 != 0)) && (lVar5 = *(long *)(lVar5 + 0x20), lVar5 != 0)) {
          if ((bRam000000000646e3a6 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607ae78);
            FUN_028c25b8(PTR_DAT_0607ae80);
            FUN_028c25b8(PTR_DAT_0607ae88);
            FUN_028c25b8(PTR_DAT_0607ae90);
            bRam000000000646e3a6 = 1;
          }
          puVar1 = PTR_DAT_0607ae80;
          uStack_38 = 0;
          lVar5 = *(long *)(lVar5 + 0x18);
          if (lVar5 != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_38,lVar5,*(undefined8 *)PTR_DAT_0607ae90);
            uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_38,*(undefined8 *)puVar1);
            if ((uVar4 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_38,*(undefined8 *)PTR_DAT_0607ae78);
          }
          return 0;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}


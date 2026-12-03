/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$ClaimAll
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ClaimAll (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool claimSilently, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$ClaimAll
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ClaimAll
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool claimSilently, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ClaimAll_2b13138
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
                    /* try { // try from 02c13140 to 02d13147 has its CatchHandler @ 02c13148 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c1310c with catch @ 02c13148
                       catch(type#2 @ 00000000) { ... } // from try @ 02c13140 with catch @ 02c13148
                        */
  if ((bRam000000000646e9ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a10);
    bRam000000000646e9ef = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                    (param_1);
  plVar5 = (long *)(param_1 + 0x40);
  *plVar5 = lVar3;
  thunk_FUN_028d9024(plVar5,lVar3);
  if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
            (*(undefined8 *)(*plVar5 + 0x18),0x1fa,param_2 & 1,0,*(undefined8 *)PTR_DAT_06072a10);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___ClaimAll_g__SetReachedStagesAsClaimed_67_0_2b13de0
            (param_1);
  uStack_38 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetPurchaseSource_2b13fa4();
  puVar2 = PTR_DAT_060753a0;
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646ea00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060753a0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ea00 = 1;
  }
  uStack_48 = *(undefined8 *)puVar2;
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  uStack_40 = 0xffffffffffffffff;
  uVar4 = System_Enum__ToString_4ee9418(&uStack_48,0);
  if (lVar3 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushMultipleRewardClaimed_293dcb8
              (lVar3,uVar4,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


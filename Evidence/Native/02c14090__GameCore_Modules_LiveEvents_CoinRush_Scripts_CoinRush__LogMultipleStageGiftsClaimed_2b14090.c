/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogMultipleStageGiftsClaimed
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogMultipleStageGiftsClaimed (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t claimSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogMultipleStageGiftsClaimed
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogMultipleStageGiftsClaimed
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t claimSource, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogMultipleStageGiftsClaimed_2b14090
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar2 = PTR_DAT_060753a0;
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646ea00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060753a0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ea00 = 1;
  }
  uStack_48 = *(undefined8 *)puVar2;
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  uStack_40 = 0xffffffffffffffff;
  uStack_38 = param_2;
  uVar3 = System_Enum__ToString_4ee9418(&uStack_48,0);
  if (lVar4 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushMultipleRewardClaimed_293dcb8
              (lVar4,uVar3,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


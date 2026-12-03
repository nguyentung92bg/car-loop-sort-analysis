/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_RewardClaimList
System_Collections_Generic_Dictionary_int__RewardClaimData__o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_RewardClaimList
   System_Collections_Generic_Dictionary_int__RewardClaimData__o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
          (long param_1)

{
  if ((bRam000000000646e6f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6f5 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x70);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


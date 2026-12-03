/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SendTeamPassPurchaseGiftAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SendTeamPassPurchaseGiftAsync (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SendTeamPassPurchaseGiftAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SendTeamPassPurchaseGiftAsync
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SendTeamPassPurchaseGiftAsync_2abab94
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607c9a0;
  if ((bRam000000000646e713 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c9a0);
    bRam000000000646e713 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SeasonalPass__SendTeamPassPurchaseGiftAsync_d__110__30e693c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}


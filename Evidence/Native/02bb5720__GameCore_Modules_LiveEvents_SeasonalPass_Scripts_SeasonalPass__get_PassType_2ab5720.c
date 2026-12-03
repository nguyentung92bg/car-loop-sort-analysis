/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_PassType
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_PassType
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720(long param_1)

{
  undefined4 uVar1;
  
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x5c);
  }
  return uVar1;
}


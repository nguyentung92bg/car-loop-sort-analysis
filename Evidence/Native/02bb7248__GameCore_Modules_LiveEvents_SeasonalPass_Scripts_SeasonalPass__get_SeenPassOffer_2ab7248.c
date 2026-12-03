/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_SeenPassOffer
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SeenPassOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_SeenPassOffer
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SeenPassOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SeenPassOffer_2ab7248
          (long param_1)

{
  if ((bRam000000000646e6ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ee = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x60);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


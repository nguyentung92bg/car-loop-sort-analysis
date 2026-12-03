/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$set_SeenPassOffer
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_SeenPassOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$set_SeenPassOffer
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_SeenPassOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_SeenPassOffer_2ab7290
               (long param_1,undefined4 param_2)

{
  if ((bRam000000000646e6ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ef = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x60) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$UpdateSeenPassOffer
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__UpdateSeenPassOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$UpdateSeenPassOffer
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__UpdateSeenPassOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__UpdateSeenPassOffer_2abac34
               (long param_1)

{
  undefined4 uVar1;
  
  uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                    ();
  if ((bRam000000000646e6ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ef = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x60) = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


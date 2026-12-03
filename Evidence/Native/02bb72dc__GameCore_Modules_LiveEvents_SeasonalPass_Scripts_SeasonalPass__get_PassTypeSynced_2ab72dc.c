/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_PassTypeSynced
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassTypeSynced (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_PassTypeSynced
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassTypeSynced
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined1
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassTypeSynced_2ab72dc
          (long param_1)

{
  if ((bRam000000000646e6f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6f0 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined1 *)(*(long *)(param_1 + 0x20) + 100);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


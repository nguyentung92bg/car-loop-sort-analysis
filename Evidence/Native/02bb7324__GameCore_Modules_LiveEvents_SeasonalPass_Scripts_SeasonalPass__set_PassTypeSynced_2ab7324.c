/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$set_PassTypeSynced
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassTypeSynced (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$set_PassTypeSynced
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassTypeSynced
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, bool value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassTypeSynced_2ab7324
               (long param_1,byte param_2)

{
  if ((bRam000000000646e6f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6f1 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(byte *)(*(long *)(param_1 + 0x20) + 100) = param_2 & 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


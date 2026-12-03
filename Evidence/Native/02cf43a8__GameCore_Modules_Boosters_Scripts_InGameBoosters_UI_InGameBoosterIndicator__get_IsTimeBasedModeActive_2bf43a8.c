/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$get_IsTimeBasedModeActive
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_IsTimeBasedModeActive (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$get_IsTimeBasedModeActive
   bool 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_IsTimeBasedModeActive
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_IsTimeBasedModeActive_2bf43a8
               (long param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                    ();
  if (lVar2 != 0) {
    uVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsTimeBasedModeActive_2bf1d58
                      ();
    if ((uVar3 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *(char *)(param_1 + 0xd8) == '\0';
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


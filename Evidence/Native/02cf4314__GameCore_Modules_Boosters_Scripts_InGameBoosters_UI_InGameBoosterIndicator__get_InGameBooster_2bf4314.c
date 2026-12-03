/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$get_InGameBooster
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$get_InGameBooster
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
               (long *param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  
  if ((bRam000000000646f16e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079dd8);
    bRam000000000646f16e = 1;
  }
  plVar2 = param_1 + 0x1c;
  lVar3 = *plVar2;
  if (lVar3 == 0) {
    lVar3 = **(long **)(*(long *)PTR_DAT_06079dd8 + 0xb8);
    uVar1 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_2becccc
                      (lVar3,uVar1);
    *plVar2 = lVar3;
    thunk_FUN_028d9024(plVar2,lVar3);
  }
  return lVar3;
}


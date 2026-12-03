/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_EffectValue
int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_EffectValue (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_EffectValue
   int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_EffectValue
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_EffectValue_2bf1aa8(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                    ();
  if (lVar1 != 0) {
    return *(undefined4 *)(lVar1 + 0x54);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$get_ContainsSpecialReward
bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__get_ContainsSpecialReward (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$get_ContainsSpecialReward
   bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__get_ContainsSpecialReward
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__get_ContainsSpecialReward_2bc4720
               (long param_1)

{
  if (*(long *)(param_1 + 0x28) != 0) {
    return true;
  }
                    /* try { // try from 02cc4730 to 02dc47e3 has its CatchHandler @ 02cc4a34 */
  return *(long *)(param_1 + 0x30) != 0;
}


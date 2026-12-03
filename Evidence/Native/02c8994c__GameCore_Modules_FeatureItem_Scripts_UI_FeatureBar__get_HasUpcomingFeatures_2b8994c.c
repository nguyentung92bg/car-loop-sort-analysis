/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$get_HasUpcomingFeatures
bool _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__get_HasUpcomingFeatures (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$get_HasUpcomingFeatures
   bool _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__get_HasUpcomingFeatures
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__get_HasUpcomingFeatures_2b8994c
               (long param_1)

{
  bool bVar1;
  
                    /* catch() { ... } // from try @ 02c89428 with catch @ 02c8994c */
                    /* catch() { ... } // from try @ 02c89344 with catch @ 02c89950
                       catch() { ... } // from try @ 02c8986c with catch @ 02c89950 */
                    /* catch() { ... } // from try @ 02c88b4c with catch @ 02c89954
                       catch() { ... } // from try @ 02c88d94 with catch @ 02c89954
                       catch() { ... } // from try @ 02c88ed4 with catch @ 02c89954
                       catch() { ... } // from try @ 02c891b8 with catch @ 02c89954
                       catch() { ... } // from try @ 02c892ac with catch @ 02c89954
                       catch() { ... } // from try @ 02c8936c with catch @ 02c89954
                       catch() { ... } // from try @ 02c894ec with catch @ 02c89954
                       catch() { ... } // from try @ 02c895a4 with catch @ 02c89954 */
  if ((bRam000000000646ee19 & 1) == 0) {
                    /* try { // try from 02c8996c to 02d89983 has its CatchHandler @ 02c89a60 */
    FUN_028c25b8(PTR_DAT_06080620);
    bRam000000000646ee19 = 1;
  }
  if (*(long *)(param_1 + 0x70) == 0) {
    bVar1 = false;
  }
  else {
                    /* try { // try from 02c89984 to 02d89a4f has its CatchHandler @ 02c88a9c */
    bVar1 = 0 < *(int *)(*(long *)(param_1 + 0x70) + 0x18);
  }
  return bVar1;
}


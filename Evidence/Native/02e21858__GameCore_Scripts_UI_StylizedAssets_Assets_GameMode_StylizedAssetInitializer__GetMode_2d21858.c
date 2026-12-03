/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$GetMode
int32_t _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__GetMode (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$GetMode
   int32_t _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__GetMode
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this, const
   MethodInfo* method); */

uint _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__GetMode_2d21858
               (void)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR_DAT_060710f8;
                    /* try { // try from 02e21860 to 02f21867 has its CatchHandler @ 02e2189c */
  if ((bRam000000000646fc05 & 1) == 0) {
                    /* try { // try from 02e21878 to 02f21883 has its CatchHandler @ 02e21898 */
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 02e21884 to 02f218d7 has its CatchHandler @ 02e215b8 */
    bRam000000000646fc05 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02e21878 with catch @ 02e21898 */
                    /* catch() { ... } // from try @ 02e21860 with catch @ 02e2189c */
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
                    /* catch() { ... } // from try @ 02e2162c with catch @ 02e218a0 */
                    /* catch() { ... } // from try @ 02e21634 with catch @ 02e218a4 */
                    /* catch() { ... } // from try @ 02e2160c with catch @ 02e218a8 */
                    /* catch() { ... } // from try @ 02e21730 with catch @ 02e218ac */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


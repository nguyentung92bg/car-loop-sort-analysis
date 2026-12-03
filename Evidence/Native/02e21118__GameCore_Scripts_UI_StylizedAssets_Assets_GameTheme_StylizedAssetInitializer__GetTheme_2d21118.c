/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$GetTheme
int32_t _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this, System_Nullable_LevelRank__o levelRank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$GetTheme
   int32_t _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this,
   System_Nullable_LevelRank__o levelRank, const MethodInfo* method); */

int _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme_2d21118
              (undefined8 param_1,ulong param_2)

{
  int iVar1;
  
  if ((bRam000000000646fbff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a038);
    FUN_028c25b8(PTR_DAT_0608a040);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646fbff = 1;
  }
  if ((param_2 & 0xff) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
  }
  else {
    iVar1 = (int)(param_2 >> 0x20);
  }
  if (2 < iVar1 - 1U) {
    iVar1 = 0;
  }
  return iVar1;
}


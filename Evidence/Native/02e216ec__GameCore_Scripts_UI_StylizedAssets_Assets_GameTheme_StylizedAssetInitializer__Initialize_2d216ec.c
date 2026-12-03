/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, int32_t theme, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, int32_t
   theme, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize_2d216ec
               (undefined8 param_1,long *param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0608a028;
  if ((bRam000000000646fbfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a028);
    bRam000000000646fbfd = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
                    /* try { // try from 02e21730 to 02f217b7 has its CatchHandler @ 02e218ac */
  if ((lVar2 != 0) &&
     (uVar3 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset_2d22cf0
                        (lVar2,param_3,param_2), param_2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02e21760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar3,*(undefined8 *)(*param_2 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize_2d22e54
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0608a028;
  if ((bRam000000000646fbfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a028);
    bRam000000000646fbfc = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  uVar2 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme_2d21118
                    (lVar3,0);
                    /* try { // try from 02e22e9c to 02f22eff has its CatchHandler @ 02e22e9c
                       catch() { ... } // from try @ 02e22e9c with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e230ac with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e231ac with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e23258 with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e232a0 with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e232dc with catch @ 02e22e9c
                       catch() { ... } // from try @ 02e233cc with catch @ 02e22e9c */
  if ((lVar3 != 0) &&
     (uVar4 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset_2d22cf0
                        (lVar3,uVar2,param_2), param_2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02e22ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar4,*(undefined8 *)(*param_2 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


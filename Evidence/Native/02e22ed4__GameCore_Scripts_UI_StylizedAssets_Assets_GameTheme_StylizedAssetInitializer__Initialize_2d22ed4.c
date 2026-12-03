/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, int32_t levelRank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.StylizedAssetInitializer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, int32_t
   levelRank, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize_2d22ed4
               (undefined8 param_1,long *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_0608a030;
  puVar1 = PTR_DAT_0608a028;
                    /* try { // try from 02e22f00 to 02f22f03 has its CatchHandler @ 02e231bc */
  if ((bRam000000000646fbfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a030);
    FUN_028c25b8(PTR_DAT_0608a028);
                    /* try { // try from 02e22f20 to 02f22f23 has its CatchHandler @ 02e231b4 */
    bRam000000000646fbfe = 1;
  }
                    /* try { // try from 02e22f28 to 02f22f33 has its CatchHandler @ 02e231b8 */
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  uStack_38 = 0;
  uVar5 = System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,param_3,*(undefined8 *)puVar2);
                    /* try { // try from 02e22f48 to 02f23013 has its CatchHandler @ 02e231cc */
  uVar3 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme_2d21118
                    (uVar5,uStack_38);
  if ((lVar4 != 0) &&
     (uVar5 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset_2d22cf0
                        (lVar4,uVar3,param_2), param_2 != (long *)0x0)) {
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar5,*(undefined8 *)(*param_2 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__Initialize_2d23224
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0607a5e0;
  if ((bRam000000000646fc03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5e0);
    bRam000000000646fc03 = 1;
  }
                    /* try { // try from 02e23258 to 02f2326f has its CatchHandler @ 02e22e9c */
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  uVar2 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer__GetMode_2d21858
                    ();
                    /* try { // try from 02e23270 to 02f2327f has its CatchHandler @ 02e23294 */
  if ((lVar3 != 0) &&
     (uVar4 = _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog__GetAsset_2d22f9c
                        (lVar3,uVar2,param_2), param_2 != (long *)0x0)) {
                    /* try { // try from 02e23284 to 02f23287 has its CatchHandler @ 02e2328c */
                    /* catch() { ... } // from try @ 02e23214 with catch @ 02e23288 */
                    /* catch() { ... } // from try @ 02e23284 with catch @ 02e2328c */
                    /* catch() { ... } // from try @ 02e23204 with catch @ 02e23290 */
                    /* catch() { ... } // from try @ 02e231e4 with catch @ 02e23294
                       catch() { ... } // from try @ 02e23270 with catch @ 02e23294 */
                    /* WARNING: Could not recover jumptable at 0x02e23298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar4,*(undefined8 *)(*param_2 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e2329c to 02f2329f has its CatchHandler @ 02e233d4 */
  FUN_028c284c();
}


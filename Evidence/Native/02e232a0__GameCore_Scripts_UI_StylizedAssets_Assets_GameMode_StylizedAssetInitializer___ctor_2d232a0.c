/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$.ctor
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer___ctor (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.StylizedAssetInitializer$$.ctor
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer___ctor
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer___ctor_2d232a0
               (undefined8 param_1)

{
  undefined *puVar1;
  
                    /* try { // try from 02e232a0 to 02f232c3 has its CatchHandler @ 02e22e9c */
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}


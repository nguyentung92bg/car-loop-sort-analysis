/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.GameModeAssetCatalog$$.ctor
void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog___ctor (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameMode.GameModeAssetCatalog$$.ctor
   void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog___ctor
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog___ctor_2d2318c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0608a230;
                    /* try { // try from 02e231a8 to 02f231ab has its CatchHandler @ 02e231c0 */
  if ((bRam000000000646fc02 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e23188 with catch @ 02e231ac
                       try { // try from 02e231ac to 02f231e3 has its CatchHandler @ 02e22e9c */
                    /* catch() { ... } // from try @ 02e23170 with catch @ 02e231b0 */
                    /* catch() { ... } // from try @ 02e22f20 with catch @ 02e231b4 */
    FUN_028c25b8(PTR_DAT_0608a230);
                    /* catch() { ... } // from try @ 02e22f28 with catch @ 02e231b8 */
                    /* catch() { ... } // from try @ 02e22f00 with catch @ 02e231bc */
    bRam000000000646fc02 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02e231a8 with catch @ 02e231c0 */
  uVar3 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02e23024 with catch @ 02e231c4 */
                    /* catch() { ... } // from try @ 02e22f48 with catch @ 02e231cc */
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


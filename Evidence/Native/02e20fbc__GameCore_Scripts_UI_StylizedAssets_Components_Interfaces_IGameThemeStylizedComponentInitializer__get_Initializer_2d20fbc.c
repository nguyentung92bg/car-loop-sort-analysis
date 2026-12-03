/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameThemeStylizedComponentInitializer$$get_Initializer
_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o* _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_Initializer (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameThemeStylizedComponentInitializer$$get_Initializer
   _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_Initializer
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_Initializer_2d20fbc
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0608a028;
  if ((bRam000000000646fbf1 & 1) == 0) {
                    /* try { // try from 02e20fe0 to 02f20ff7 has its CatchHandler @ 02e211dc */
    FUN_028c25b8(PTR_DAT_0608a028);
    bRam000000000646fbf1 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e21008 to 02f21013 has its CatchHandler @ 02e211cc */
  FUN_028c284c();
}


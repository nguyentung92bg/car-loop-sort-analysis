/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameModeStylizedComponentInitializer$$get_Initializer
_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o* _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_Initializer (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameModeStylizedComponentInitializer$$get_Initializer
   _GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_StylizedAssetInitializer_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_Initializer
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_Initializer_2d21768
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607a5e0;
  if ((bRam000000000646fbf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5e0);
    bRam000000000646fbf4 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


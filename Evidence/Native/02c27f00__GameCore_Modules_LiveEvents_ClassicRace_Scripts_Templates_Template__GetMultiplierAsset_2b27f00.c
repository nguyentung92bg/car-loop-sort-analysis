/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Templates.Template$$GetMultiplierAsset
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_MultiplierAssets_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Templates.Template$$GetMultiplierAsset
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_MultiplierAssets_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template_o* __this, int32_t index,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset_2b27f00
          (long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(uint *)(lVar2 + 0x18) - 1;
  if ((int)uVar1 <= (int)param_2) {
    param_2 = uVar1;
  }
  if (param_2 < *(uint *)(lVar2 + 0x18)) {
    return *(undefined8 *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


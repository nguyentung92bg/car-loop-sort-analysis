/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$<Initialize>g__GetStylizedEffectPreset|8_1
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedUIEffectPreset_o* _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedEffectPreset_8_1 (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___c__DisplayClass8_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$<Initialize>g__GetStylizedEffectPreset|8_1
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedUIEffectPreset_o*
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedEffectPreset_8_1
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this,
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___c__DisplayClass8_0_o* ,
   const MethodInfo* method); */

long * _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedEffectPreset_8_1_299ddd8
                 (long param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_06076d08;
  if ((bRam000000000646dd93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d08);
    FUN_028c25b8(PTR_DAT_06076d10);
    bRam000000000646dd93 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar4 = (long *)_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog__GetAsset_299f3f4
                             (lVar3,*param_2,*(undefined8 *)(param_1 + 0x30),0);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06076d10 + 0x130);
    if (*(byte *)(*plVar4 + 0x130) < bVar1) {
      plVar4 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_06076d10) {
      plVar4 = (long *)0x0;
    }
  }
  return plVar4;
}


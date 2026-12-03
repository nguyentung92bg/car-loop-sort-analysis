/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.StylizedAssetInitializer$$Initialize
void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_StylizedAssetInitializer__Initialize (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_StylizedAssetInitializer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.StylizedAssetInitializer$$Initialize
   void 
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_StylizedAssetInitializer__Initialize
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_StylizedAssetInitializer_o*
   __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_StylizedAssetInitializer__Initialize_299dc44
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06076d08;
  if ((bRam000000000646dd8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d08);
    bRam000000000646dd8d = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar2 != 0) &&
     (uVar3 = _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog__GetAsset_299f3f4
                        (lVar2,0,param_2,0), param_2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02a9dcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar3,*(undefined8 *)(*param_2 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


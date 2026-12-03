/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$OnClickAssetButton
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__OnClickAssetButton (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* assetObject, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$OnClickAssetButton
   void 
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__OnClickAssetButton
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this,
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* assetObject,
   System_String_o* id, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__OnClickAssetButton_29a2aac
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uStack_24;
  
  if ((bRam000000000646ddb6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ed8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06076ee0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ddb6 = 1;
  }
  uStack_24 = 0;
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x60) == '\0') {
      _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_object__object___OnClickAssetButton_3996c24
                (param_1,param_2,param_3,*(undefined8 *)PTR_DAT_06076ed8);
    }
    else {
      lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar2 != 0) {
        uStack_24 = *(undefined4 *)(param_2 + 100);
        uVar1 = System_Int32__ToString_4eb01e8(&uStack_24,0);
        if (*(long *)PTR_DAT_06076ee0 == 0) goto LAB_02aa2bc0;
        uVar1 = System_String__Replace_4d39a40
                          (*(long *)PTR_DAT_06076ee0,*(undefined8 *)PTR_DAT_06072560,uVar1,0);
        (**(code **)(lVar2 + 0x18))
                  (*(undefined8 *)(lVar2 + 0x40),uVar1,*(undefined8 *)(lVar2 + 0x28));
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__PlayLockAnimation_29a2bc4
                (param_2);
    }
    return;
  }
LAB_02aa2bc0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


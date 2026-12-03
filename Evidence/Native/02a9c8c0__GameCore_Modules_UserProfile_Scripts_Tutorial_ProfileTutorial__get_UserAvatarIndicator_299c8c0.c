/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$get_UserAvatarIndicator
_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_UserAvatarIndicator (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$get_UserAvatarIndicator
   _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o*
   _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_UserAvatarIndicator
   (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_UserAvatarIndicator_299c8c0
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646dd82 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c80);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dd82 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) &&
      (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                         (lVar2,0), lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                        (lVar2,1,*(undefined8 *)PTR_DAT_06076c80), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0xc0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


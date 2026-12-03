/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$GetAvailableAssetInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__GetAvailableAssetInfos (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$GetAvailableAssetInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__GetAvailableAssetInfos
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__GetAvailableAssetInfos_29a4100
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06077020;
  if ((bRam000000000646ddc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077020);
    bRam000000000646ddc8 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


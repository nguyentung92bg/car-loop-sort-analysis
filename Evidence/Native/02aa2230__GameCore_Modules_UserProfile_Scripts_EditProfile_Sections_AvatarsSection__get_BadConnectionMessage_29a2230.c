/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$get_BadConnectionMessage
System_String_o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_BadConnectionMessage (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$get_BadConnectionMessage
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_BadConnectionMessage
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_BadConnectionMessage_29a2230
               (void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646ddb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076e28);
    FUN_028c25b8(PTR_DAT_06076e30);
    bRam000000000646ddb3 = 1;
  }
  puVar4 = PTR_DAT_06076e30;
  puVar3 = PTR_DAT_06076e28;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar1 = *(long *)puVar4;
  if (*(long *)puVar3 != 0) {
    lVar1 = *(long *)puVar3;
  }
  return lVar1;
}


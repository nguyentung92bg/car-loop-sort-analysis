/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$get_BadConnectionMessage
System_String_o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__get_BadConnectionMessage (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$get_BadConnectionMessage
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__get_BadConnectionMessage
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__get_BadConnectionMessage_29a408c
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ddc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076e30);
    bRam000000000646ddc7 = 1;
  }
  puVar2 = PTR_DAT_06076e30;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return *(undefined8 *)puVar2;
}


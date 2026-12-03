/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$get_ChangeDetected
bool _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_ChangeDetected (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$get_ChangeDetected
   bool 
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_ChangeDetected
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__get_ChangeDetected_29a220c
               (long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  uVar1 = System_String__Equals_4d378dc(uVar3,uVar2,0);
  return ~uVar1 & 1;
}


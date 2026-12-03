/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$get_ChangeDetected
bool _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__get_ChangeDetected (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$get_ChangeDetected
   bool _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__get_ChangeDetected
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__get_ChangeDetected_29a319c
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam000000000646ddbd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646ddbd = 1;
  }
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 == 0) {
    lVar3 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  lVar2 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  if (lVar2 == 0) {
    lVar2 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  uVar1 = System_String__Equals_4d378dc(lVar3,lVar2,0);
  return ~uVar1 & 1;
}


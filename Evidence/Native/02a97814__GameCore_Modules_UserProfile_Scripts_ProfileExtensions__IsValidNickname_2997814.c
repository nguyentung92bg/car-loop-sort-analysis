/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileExtensions$$IsValidNickname
bool _GameCore_Modules_UserProfile_Scripts_ProfileExtensions__IsValidNickname (System_String_o* nickname, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileExtensions$$IsValidNickname
   bool _GameCore_Modules_UserProfile_Scripts_ProfileExtensions__IsValidNickname (System_String_o*
   nickname, const MethodInfo* method); */

uint _GameCore_Modules_UserProfile_Scripts_ProfileExtensions__IsValidNickname_2997814(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) < 3) {
      uVar1 = 0;
    }
    else {
      uVar2 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
      uVar1 = System_String__Equals_4d37604(param_1,uVar2,0);
      uVar1 = uVar1 ^ 1;
    }
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


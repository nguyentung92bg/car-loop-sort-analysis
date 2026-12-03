/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$CheckNicknameValidity
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckNicknameValidity (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$CheckNicknameValidity
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckNicknameValidity
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckNicknameValidity_29a07ac
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long alStack_48 [5];
  
  puVar1 = PTR_DAT_06076e08;
  lVar2 = *(long *)(param_1 + 0x78);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar2 + 0x50) != 0) {
    if (2 < *(int *)(*(long *)(lVar2 + 0x50) + 0x10)) {
      return;
    }
    if ((bRam000000000646ddb0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06076e08);
      bRam000000000646ddb0 = 1;
    }
    alStack_48[0] = 0;
    uStack_50 = 0;
    alStack_48[2] = 0;
    alStack_48[1] = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    alStack_48[0] = lVar2;
    thunk_FUN_028d9024(alStack_48,lVar2);
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField___CheckNicknameValidity_g__WarnUser_37_0_d__MoveNext_29a17f8
              (&uStack_60);
    FUN_029d9c44((ulong)&uStack_60 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


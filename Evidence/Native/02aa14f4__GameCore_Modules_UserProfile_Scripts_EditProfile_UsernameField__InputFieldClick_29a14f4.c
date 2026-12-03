/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$InputFieldClick
void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__InputFieldClick (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$InputFieldClick
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__InputFieldClick
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__InputFieldClick_29a14f4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iStack_24;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646ddab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06076df0);
    FUN_028c25b8(PTR_DAT_06072548);
    FUN_028c25b8(PTR_DAT_06072550);
    FUN_028c25b8(PTR_DAT_06072558);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_06076df8);
    bRam000000000646ddab = 1;
  }
  puVar4 = PTR_DAT_06072550;
  puVar3 = PTR_DAT_06072548;
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072558;
  lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
  iStack_24 = 3 - iStack_24;
  uVar6 = System_Int32__ToString_4eb01e8(&iStack_24,0);
  if (lVar5 != 0) {
    uVar6 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
    _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__DisplayWarning_29a1640
              (param_1,uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$GetRandomDefaultID
System_String_o* _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$GetRandomDefaultID
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID_29a6a0c
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06077168;
  if ((bRam000000000646ddf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077160);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077170);
    FUN_028c25b8(PTR_DAT_06076f18);
    FUN_028c25b8(PTR_DAT_06077178);
    FUN_028c25b8(PTR_DAT_06077168);
    bRam000000000646ddf0 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076f18);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_06077178,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  puVar2 = PTR_DAT_06077160;
  puVar1 = PTR_DAT_060711c8;
  if (lVar5 != 0) {
    uVar7 = System_Collections_Generic_List_object___FindAll_35b3f00
                      (lVar5,lVar6,*(undefined8 *)PTR_DAT_06077170);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                      (uVar7,*(undefined8 *)puVar2);
    if (lVar3 != 0) {
      return *(undefined8 *)(lVar3 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


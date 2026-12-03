/* IL2CPP: _Project.Scripts.Data.LocalData$$get_UserId
System_String_o* _Project_Scripts_Data_LocalData__get_UserId (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$get_UserId
   System_String_o* _Project_Scripts_Data_LocalData__get_UserId (const MethodInfo* method); */

undefined8 _Project_Scripts_Data_LocalData__get_UserId_2c9e14c(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_06071070;
  puVar2 = PTR_DAT_0606e300;
  if ((bRam000000000646f7ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06087858);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7ca = 1;
  }
  puVar4 = PTR_DAT_06087858;
  uVar7 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar4,0);
  if ((uVar5 & 1) == 0) {
    uVar5 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier_2d1445c(1,0);
    }
    lVar6 = *(long *)puVar3;
    iVar1 = *(int *)(lVar6 + 0xe0);
  }
  else {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)puVar4,*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_060711c8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsUserIdentifierValid_2d147ec
                      (uVar7,0);
    if ((uVar5 & 1) != 0) {
      return uVar7;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__CreateUniqueID_2d148a4(0);
    lVar6 = *(long *)puVar3;
    iVar1 = *(int *)(lVar6 + 0xe0);
  }
  if (iVar1 == 0) {
    FUN_028c272c(lVar6);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar4,uVar7,0);
  return uVar7;
}


/* IL2CPP: _GameCore.Scripts.Utilities.VersionChecker$$get_LastUpdateDate
System_DateTime_o _GameCore_Scripts_Utilities_VersionChecker__get_LastUpdateDate (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.VersionChecker$$get_LastUpdateDate
   System_DateTime_o _GameCore_Scripts_Utilities_VersionChecker__get_LastUpdateDate (const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_VersionChecker__get_LastUpdateDate_2d07198(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06089920;
  if ((bRam000000000646faf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06089920);
    FUN_028c25b8(PTR_DAT_06089928);
    bRam000000000646faf9 = 1;
  }
  puVar1 = PTR_DAT_06075588;
  lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
  if (*(char *)(lVar4 + 8) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
    uStack_30 = 0;
    uStack_28 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_30,uVar3,*(undefined8 *)PTR_DAT_06073ae0);
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                       (*(undefined8 *)PTR_DAT_06089928,uStack_30,uStack_28);
    lVar4 = *(long *)puVar2;
    *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 8) = auVar5;
    lVar4 = *(long *)(lVar4 + 0xb8);
  }
  System_Nullable_DateTime___get_Value_37d2ee4(lVar4 + 8,*(undefined8 *)puVar1);
  return;
}


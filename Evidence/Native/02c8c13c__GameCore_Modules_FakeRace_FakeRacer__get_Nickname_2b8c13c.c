/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_Nickname
System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_Nickname (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_Nickname
   System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_Nickname
   (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_FakeRacer__get_Nickname_2b8c13c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_34 [4];
  
  puVar2 = PTR_DAT_06071070;
                    /* try { // try from 02c8c140 to 02d8c143 has its CatchHandler @ 02c8c18c */
  if (*(char *)(param_1 + 0x14) == '\0') {
                    /* try { // try from 02c8c14c to 02d8c14f has its CatchHandler @ 02c8c164 */
                    /* try { // try from 02c8c150 to 02d8c153 has its CatchHandler @ 02c8c17c */
    return *(undefined8 *)(param_1 + 0x28);
  }
  if ((bRam000000000646f7d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072598);
    FUN_028c25b8(PTR_DAT_06076a78);
    FUN_028c25b8(PTR_DAT_06072520);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7d0 = 1;
  }
  puVar3 = PTR_DAT_06072520;
  puVar1 = PTR_DAT_0606e300;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
  if ((uVar5 & 1) != 0) {
    lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06072598);
    if (lVar6 != 0) {
      uVar4 = _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName_299836c
                        (lVar6,0);
      _Project_Scripts_Data_LocalData__SetNickName_2c9e630(uVar4,1);
      lVar6 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec();
      auStack_34[0] = 1;
      uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,auStack_34);
      if (lVar6 != 0) {
        _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c
                  (lVar6,*(undefined8 *)PTR_DAT_06076a78,uVar4);
        goto LAB_02d9e5f8;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02d9e5f8:
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
  return uVar4;
}


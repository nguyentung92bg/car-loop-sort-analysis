/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_AvatarID
System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_AvatarID (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_AvatarID
   System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_AvatarID
   (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_FakeRacer__get_AvatarID_2b8c154(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auStack_28 [8];
  
                    /* catch() { ... } // from try @ 02c8be98 with catch @ 02c8c154
                       try { // try from 02c8c154 to 02d8c1af has its CatchHandler @ 02c8bdb0 */
                    /* catch() { ... } // from try @ 02c8c004 with catch @ 02c8c158 */
  if (*(char *)(param_1 + 0x14) == '\0') {
                    /* catch() { ... } // from try @ 02c8c14c with catch @ 02c8c164 */
                    /* catch() { ... } // from try @ 02c8bef4 with catch @ 02c8c168 */
    return *(undefined8 *)(param_1 + 0x30);
  }
  lVar6 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if (lVar6 != 0) {
    if ((bRam000000000646f792 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070,0);
      FUN_028c25b8(PTR_DAT_06076e38);
      FUN_028c25b8(PTR_DAT_06087438);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646f792 = 1;
    }
    puVar7 = (undefined8 *)(lVar6 + 0x10);
    uVar3 = System_String__IsNullOrEmpty_4d38190(*puVar7,0);
    puVar1 = PTR_DAT_06071070;
    if ((uVar3 & 1) == 0) {
      uVar4 = *puVar7;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_06087438;
      uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                        (*(undefined8 *)PTR_DAT_06087438,0);
      if ((uVar3 & 1) == 0) {
        lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06076e38);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar4 = _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID_29a6a0c
                          (lVar5,0);
        *(undefined8 *)(lVar6 + 0x10) = uVar4;
        thunk_FUN_028d9024(puVar7,uVar4);
        auStack_28[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(lVar6,1,0);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        uVar4 = *(undefined8 *)(lVar6 + 0x10);
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
        *puVar7 = uVar4;
        thunk_FUN_028d9024(puVar7,uVar4);
      }
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


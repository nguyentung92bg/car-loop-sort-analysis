/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroup$$GetRanks
System_Collections_Generic_List_FakeRacer_Rank__o* _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__GetRanks (_GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroup$$GetRanks
   System_Collections_Generic_List_FakeRacer_Rank__o*
   _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__GetRanks
   (_GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o* __this, const MethodInfo* method); */

long _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__GetRanks_2b8d4a0(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  puVar3 = PTR_DAT_06080768;
  puVar2 = PTR_DAT_06080760;
  if ((bRam000000000646ee3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080770);
    FUN_028c25b8(PTR_DAT_06080768);
    FUN_028c25b8(PTR_DAT_06080760);
    bRam000000000646ee3a = 1;
  }
  puVar4 = PTR_DAT_06080770;
  _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__Normalize_2b8d090(param_1);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(lVar5,*(undefined8 *)puVar3);
  if (0 < *(int *)(param_1 + 0x24)) {
    if (lVar5 == 0) goto LAB_02c8d798;
    iVar8 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar4;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02c8d798;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar5,0,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x24));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    if (lVar5 == 0) goto LAB_02c8d798;
    iVar8 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar4;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02c8d798;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 1;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar5,1,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    if (lVar5 == 0) goto LAB_02c8d798;
    iVar8 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar4;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02c8d798;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 2;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar5,2,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x2c));
  }
  if (0 < *(int *)(param_1 + 0x30)) {
    if (lVar5 == 0) goto LAB_02c8d798;
    iVar8 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar4;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02c8d798;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 3;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar5,3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x30));
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    if (lVar5 == 0) {
LAB_02c8d798:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar8 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar4;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02c8d798;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 4;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar5,4,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x34));
  }
  return lVar5;
}


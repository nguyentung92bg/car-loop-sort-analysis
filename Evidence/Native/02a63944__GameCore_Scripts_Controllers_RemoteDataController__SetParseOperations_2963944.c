/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$SetParseOperations
void _GameCore_Scripts_Controllers_RemoteDataController__SetParseOperations (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0484ee30) */
/* WARNING: Removing unreachable block (ram,0x0484edf8) */
/* WARNING: Removing unreachable block (ram,0x0484ee00) */
/* WARNING: Removing unreachable block (ram,0x0484ee0c) */
/* WARNING: Removing unreachable block (ram,0x0484ee38) */
/* WARNING: Removing unreachable block (ram,0x0484ee44) */
/* WARNING: Removing unreachable block (ram,0x0484ee54) */
/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$SetParseOperations
   void _GameCore_Scripts_Controllers_RemoteDataController__SetParseOperations
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_RemoteDataController__SetParseOperations_2963944(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  int *piVar21;
  int iVar22;
  
  puVar4 = PTR_DAT_06075998;
  puVar2 = PTR_DAT_0606e0d8;
  if ((bRam000000000646db79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060759a0);
    FUN_028c25b8(PTR_DAT_060759a8);
    FUN_028c25b8(PTR_DAT_060759b0);
    FUN_028c25b8(PTR_DAT_060759b8);
    FUN_028c25b8(PTR_DAT_060759c0);
    FUN_028c25b8(PTR_DAT_060759c8);
    FUN_028c25b8(PTR_DAT_06075998);
    FUN_028c25b8(PTR_DAT_060759d0);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060759d8);
    FUN_028c25b8(PTR_DAT_060759e0);
    FUN_028c25b8(PTR_DAT_060759e8);
    FUN_028c25b8(PTR_DAT_060759f0);
    FUN_028c25b8(PTR_DAT_060759f8);
    FUN_028c25b8(PTR_DAT_06075a00);
    bRam000000000646db79 = 1;
  }
  lVar18 = *(long *)(param_1 + 0x40);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar4,0);
  puVar3 = PTR_DAT_060759a8;
  puVar4 = PTR_DAT_060759a0;
  if (lVar18 == 0) {
LAB_02a63c50:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_object__object___Add_474df7c
            (lVar18,*(undefined8 *)PTR_DAT_060759e0,uVar7,*(undefined8 *)PTR_DAT_060759a0);
  lVar18 = *(long *)(param_1 + 0x40);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,0,*(undefined8 *)puVar3,0);
  puVar5 = PTR_DAT_060759d0;
  puVar3 = PTR_DAT_060759b8;
  if (lVar18 == 0) goto LAB_02a63c50;
  System_Collections_Generic_Dictionary_object__object___Add_474df7c
            (lVar18,*(undefined8 *)PTR_DAT_060759e8,uVar7,*(undefined8 *)puVar4);
  lVar18 = *(long *)(param_1 + 0x40);
  uVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar5);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar8,uVar7,*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_060759b0;
  if (lVar18 == 0) goto LAB_02a63c50;
  System_Collections_Generic_Dictionary_object__object___Add_474df7c
            (lVar18,*(undefined8 *)PTR_DAT_06075a00,uVar8,*(undefined8 *)puVar4);
  lVar18 = *(long *)(param_1 + 0x40);
  uVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar5);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar8,uVar7,*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_060759c0;
  if (lVar18 == 0) goto LAB_02a63c50;
  System_Collections_Generic_Dictionary_object__object___Add_474df7c
            (lVar18,*(undefined8 *)PTR_DAT_060759f8,uVar8,*(undefined8 *)puVar4);
  lVar18 = *(long *)(param_1 + 0x40);
  uVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar5);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar8,uVar7,*(undefined8 *)puVar3,0);
  puVar5 = PTR_DAT_060759c8;
  puVar3 = PTR_DAT_06072460;
  if (lVar18 == 0) goto LAB_02a63c50;
  System_Collections_Generic_Dictionary_object__object___Add_474df7c
            (lVar18,*(undefined8 *)PTR_DAT_060759d8,uVar8,*(undefined8 *)puVar4);
  lVar18 = *(long *)(param_1 + 0x40);
  uVar8 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,uVar8,*(undefined8 *)puVar5,0);
  if (lVar18 == 0) goto LAB_02a63c50;
  plVar10 = *(long **)PTR_DAT_060759f0;
  lVar12 = *(long *)(*(long *)(*(long *)(*(long *)puVar4 + 0x20) + 0xc0) + 0x118);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(5);
  }
  *(int *)(lVar18 + 0x2c) = *(int *)(lVar18 + 0x2c) + 1;
  if (*(long *)(lVar18 + 0x10) == 0) {
    System_Collections_Generic_Dictionary_object__object___Initialize_474e920
              (lVar18,0,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x10));
  }
  plVar19 = *(long **)(lVar18 + 0x30);
  lVar20 = *(long *)(lVar18 + 0x18);
  if (plVar19 == (long *)0x0) {
    if (plVar10 == (long *)0x0) goto LAB_0484ee74;
    uVar6 = (**(code **)(*plVar10 + 0x158))(plVar10,*(undefined8 *)(*plVar10 + 0x160));
  }
  else {
    lVar11 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 8);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50(lVar11);
    }
    lVar14 = *plVar19;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar21 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar21 + -2) == lVar11) {
          puVar9 = (undefined8 *)(lVar14 + (long)(*piVar21 + 1) * 0x10 + 0x138);
          goto LAB_0484eaf8;
        }
        uVar15 = uVar15 - 1;
        piVar21 = piVar21 + 4;
      } while (uVar15 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar19,lVar11,1);
LAB_0484eaf8:
    uVar6 = (*(code *)*puVar9)(plVar19,plVar10,puVar9[1]);
  }
  lVar11 = *(long *)(lVar18 + 0x10);
  if (lVar11 == 0) goto LAB_0484ee74;
  uVar17 = *(uint *)(lVar11 + 0x18);
  uVar6 = uVar6 & 0x7fffffff;
  iVar22 = 0;
  if (uVar17 != 0) {
    iVar22 = (int)uVar6 / (int)uVar17;
  }
  uVar13 = uVar6 - iVar22 * uVar17;
  if (uVar13 < uVar17) {
    piVar21 = (int *)(lVar11 + (ulong)uVar13 * 4 + 0x20);
    uVar17 = *piVar21 - 1;
    if (plVar19 == (long *)0x0) {
      plVar19 = (long *)FUN_0315bc34(*(undefined8 *)
                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x18));
      if (lVar20 == 0) goto LAB_0484ee74;
      uVar8 = *(undefined8 *)(lVar20 + 0x18);
      uVar13 = (uint)uVar8;
      if (uVar17 < uVar13) {
        iVar22 = 0;
        do {
          uVar13 = (uint)uVar8;
          if (*(uint *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x20) == uVar6) {
            if (plVar19 == (long *)0x0) goto LAB_0484ee74;
            uVar15 = (**(code **)(*plVar19 + 0x1b8))
                               (plVar19,*(undefined8 *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x28),
                                plVar10,*(undefined8 *)(*plVar19 + 0x1c0));
            if ((uVar15 & 1) != 0) goto LAB_0484ee5c;
            uVar13 = *(uint *)(lVar20 + 0x18);
          }
          if (uVar13 <= uVar17) goto LAB_0484ee70;
          uVar17 = *(uint *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x24);
          if ((int)uVar13 <= iVar22) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar8 = *(undefined8 *)(lVar20 + 0x18);
          iVar22 = iVar22 + 1;
          uVar13 = (uint)uVar8;
        } while (uVar17 < uVar13);
      }
    }
    else {
      if (lVar20 == 0) goto LAB_0484ee74;
      uVar8 = *(undefined8 *)(lVar20 + 0x18);
      uVar13 = (uint)uVar8;
      if (uVar17 < uVar13) {
        iVar22 = 0;
        do {
          uVar13 = (uint)uVar8;
          if (*(uint *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x20) == uVar6) {
            lVar11 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 8);
            uVar8 = *(undefined8 *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x28);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_028afd50(lVar11);
            }
            lVar14 = *plVar19;
            uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == lVar11) {
                  puVar9 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_0484ebe0;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar19,lVar11,0);
LAB_0484ebe0:
            uVar15 = (*(code *)*puVar9)(plVar19,uVar8,plVar10,puVar9[1]);
            if ((uVar15 & 1) != 0) {
LAB_0484ee5c:
              System_ThrowHelper__ThrowAddingDuplicateWithKeyArgumentException_4ed42e0(plVar10,0);
              return 0;
            }
            uVar13 = *(uint *)(lVar20 + 0x18);
          }
          if (uVar13 <= uVar17) goto LAB_0484ee70;
          uVar17 = *(uint *)(lVar20 + (long)(int)uVar17 * 0x18 + 0x24);
          if ((int)uVar13 <= iVar22) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar8 = *(undefined8 *)(lVar20 + 0x18);
          iVar22 = iVar22 + 1;
          uVar13 = (uint)uVar8;
        } while (uVar17 < uVar13);
      }
    }
    if (*(int *)(lVar18 + 0x28) < 1) {
      uVar17 = *(uint *)(lVar18 + 0x20);
      if (uVar17 == uVar13) {
        System_Collections_Generic_Dictionary_object__object___Resize_474f22c
                  (lVar18,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x1b8));
        lVar12 = *(long *)(lVar18 + 0x10);
        *(uint *)(lVar18 + 0x20) = uVar17 + 1;
        if (lVar12 == 0) goto LAB_0484ee74;
        uVar13 = *(uint *)(lVar12 + 0x18);
        iVar22 = 0;
        if (uVar13 != 0) {
          iVar22 = (int)uVar6 / (int)uVar13;
        }
        uVar1 = uVar6 - iVar22 * uVar13;
        if (uVar13 <= uVar1) goto LAB_0484ee70;
        lVar20 = *(long *)(lVar18 + 0x18);
        piVar21 = (int *)(lVar12 + (ulong)uVar1 * 4 + 0x20);
      }
      else {
        lVar20 = *(long *)(lVar18 + 0x18);
        *(uint *)(lVar18 + 0x20) = uVar17 + 1;
      }
      if (lVar20 == 0) {
LAB_0484ee74:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar20 + 0x18) <= uVar17) goto LAB_0484ee70;
      lVar12 = (long)(int)uVar17;
    }
    else {
      *(int *)(lVar18 + 0x28) = *(int *)(lVar18 + 0x28) + -1;
      uVar17 = *(uint *)(lVar18 + 0x24);
      if (*(uint *)(lVar20 + 0x18) <= uVar17) goto LAB_0484ee70;
      lVar12 = (long)(int)uVar17;
      *(undefined4 *)(lVar18 + 0x24) = *(undefined4 *)(lVar20 + lVar12 * 0x18 + 0x24);
    }
    lVar20 = lVar20 + lVar12 * 0x18;
    *(uint *)(lVar20 + 0x20) = uVar6;
    *(int *)(lVar20 + 0x24) = *piVar21 + -1;
    *(long *)(lVar20 + 0x28) = (long)plVar10;
    thunk_FUN_028d9024((long *)(lVar20 + 0x28),plVar10);
    *(undefined8 *)(lVar20 + 0x30) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(lVar20 + 0x30),uVar7);
    *piVar21 = uVar17 + 1;
    return 1;
  }
LAB_0484ee70:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$CreateObjectPool
void _GameCore_Scripts_Pooling_PoolFactory__CreateObjectPool (_GameCore_Scripts_Pooling_PoolFactory_o* __this, UnityEngine_GameObject_o* obj, int32_t initialSize, _GameCore_Scripts_Pooling_PoolObjectGroup_o* sourceGroup, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x047f88d8) */
/* WARNING: Removing unreachable block (ram,0x047f88e0) */
/* WARNING: Removing unreachable block (ram,0x047f88ec) */
/* WARNING: Removing unreachable block (ram,0x047f88a4) */
/* WARNING: Removing unreachable block (ram,0x047f88ac) */
/* WARNING: Removing unreachable block (ram,0x047f88b8) */
/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$CreateObjectPool
   void _GameCore_Scripts_Pooling_PoolFactory__CreateObjectPool
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, UnityEngine_GameObject_o* obj, int32_t
   initialSize, _GameCore_Scripts_Pooling_PoolObjectGroup_o* sourceGroup, const MethodInfo* method);
    */

undefined8
_GameCore_Scripts_Pooling_PoolFactory__CreateObjectPool_290bb78
          (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  int *piVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  int *piVar22;
  int iVar23;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
                    /* try { // try from 02a0bb9c to 02b0bbcb has its CatchHandler @ 02a0bdc0 */
  if ((bRam000000000646d856 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072db8);
    FUN_028c25b8(PTR_DAT_06072dc0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072dc8);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072dd0);
    FUN_028c25b8(PTR_DAT_06072dd8);
    FUN_028c25b8(PTR_DAT_06072de0);
    FUN_028c25b8(PTR_DAT_06072de8);
    bRam000000000646d856 = 1;
  }
  plVar7 = (long *)_GameCore_Scripts_Pooling_PoolFactory___CreateObjectPool_g__TryToGetIPoolable_15_0_290bff8
                             (param_2);
  puVar3 = PTR_DAT_06072cb0;
  if (plVar7 == (long *)0x0) {
    return 0;
  }
  lVar14 = *plVar7;
  lVar21 = *(long *)(param_1 + 0x30);
  uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar17 != 0) {
    piVar22 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar8 = (undefined8 *)(lVar14 + (long)*piVar22 * 0x10 + 0x138);
        goto LAB_02a0bca8;
      }
      uVar17 = uVar17 - 1;
      piVar22 = piVar22 + 4;
    } while (uVar17 != 0);
  }
                    /* try { // try from 02a0bc90 to 02b0bc93 has its CatchHandler @ 02a0bdb8 */
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0bca8:
  uVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
  if (lVar21 == 0) {
LAB_02a0bfe8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a0bcc0 to 02b0bd17 has its CatchHandler @ 02a0bdf0 */
  uVar17 = System_Collections_Generic_Dictionary_Int32Enum__object___ContainsKey_46f7c38
                     (lVar21,uVar5,*(undefined8 *)PTR_DAT_06072dc0);
  if ((uVar17 & 1) == 0) {
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072dc8);
    _GameCore_Scripts_Pooling_ObjectPool___ctor_2909de8(uVar10,plVar7,param_3);
    lVar21 = *plVar7;
    lVar19 = *(long *)(param_1 + 0x30);
    lVar14 = *(long *)puVar3;
    uVar17 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar17 != 0) {
      piVar22 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar22 + -2) == lVar14) {
          puVar8 = (undefined8 *)(lVar21 + (long)*piVar22 * 0x10 + 0x138);
          goto LAB_02a0bde0;
        }
        uVar17 = uVar17 - 1;
        piVar22 = piVar22 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar14,0);
LAB_02a0bde0:
    uVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (lVar19 == 0) goto LAB_02a0bfe8;
                    /* catch() { ... } // from try @ 02a0bcc0 with catch @ 02a0bdf0 */
    lVar14 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06072db8 + 0x20) + 0xc0) + 0x118);
    *(int *)(lVar19 + 0x2c) = *(int *)(lVar19 + 0x2c) + 1;
    uStack_64 = uVar5;
    if (*(long *)(lVar19 + 0x10) == 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___Initialize_46f83e0
                (lVar19,0,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x10));
    }
    plVar7 = *(long **)(lVar19 + 0x30);
    lVar21 = *(long *)(lVar19 + 0x18);
    if (plVar7 == (long *)0x0) {
      uVar6 = System_Int32__GetHashCode_4eb01e0(&uStack_64,0);
    }
    else {
      lVar11 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50(lVar11);
      }
      lVar15 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar22 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar22 + -2) == lVar11) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar22 + 1) * 0x10 + 0x138);
            goto LAB_047f85a8;
          }
          uVar17 = uVar17 - 1;
          piVar22 = piVar22 + 4;
        } while (uVar17 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar11,1);
LAB_047f85a8:
      uVar6 = (*(code *)*puVar8)(plVar7,uVar5,puVar8[1]);
    }
    lVar11 = *(long *)(lVar19 + 0x10);
    if (lVar11 == 0) goto LAB_047f8944;
    uVar20 = *(uint *)(lVar11 + 0x18);
    uVar6 = uVar6 & 0x7fffffff;
    iVar23 = 0;
    if (uVar20 != 0) {
      iVar23 = (int)uVar6 / (int)uVar20;
    }
    uVar13 = uVar6 - iVar23 * uVar20;
    if (uVar13 < uVar20) {
      piVar22 = (int *)(lVar11 + (ulong)uVar13 * 4 + 0x20);
      uVar20 = *piVar22 - 1;
      if (plVar7 == (long *)0x0) {
        if (lVar21 == 0) goto LAB_047f8944;
        uVar16 = *(undefined8 *)(lVar21 + 0x18);
        uVar13 = (uint)uVar16;
        if (uVar20 < uVar13) {
          iVar23 = 0;
          do {
            uVar13 = (uint)uVar16;
            if (*(uint *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x20) == uVar6) {
              plVar7 = (long *)FUN_0315b1a4(*(undefined8 *)
                                             (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x18));
              if (*(uint *)(lVar21 + 0x18) <= uVar20) goto LAB_047f8940;
              if (plVar7 == (long *)0x0) goto LAB_047f8944;
              uVar17 = (**(code **)(*plVar7 + 0x1b8))
                                 (plVar7,*(undefined4 *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x28),
                                  uStack_64,*(undefined8 *)(*plVar7 + 0x1c0));
              if ((uVar17 & 1) != 0) {
                puVar12 = &uStack_68;
                uStack_68 = uStack_64;
                goto LAB_047f8920;
              }
              uVar13 = *(uint *)(lVar21 + 0x18);
            }
            if (uVar13 <= uVar20) goto LAB_047f8940;
            uVar20 = *(uint *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x24);
            if ((int)uVar13 <= iVar23) {
              System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                        (0);
            }
            uVar16 = *(undefined8 *)(lVar21 + 0x18);
            iVar23 = iVar23 + 1;
            uVar13 = (uint)uVar16;
          } while (uVar20 < uVar13);
        }
      }
      else {
        if (lVar21 == 0) goto LAB_047f8944;
        uVar16 = *(undefined8 *)(lVar21 + 0x18);
        uVar13 = (uint)uVar16;
        if (uVar20 < uVar13) {
          iVar23 = 0;
          do {
            uVar5 = uStack_64;
            uVar13 = (uint)uVar16;
            if (*(uint *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x20) == uVar6) {
              lVar11 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 8);
              uVar1 = *(undefined4 *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x28);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_028afd50(lVar11);
              }
              lVar15 = *plVar7;
              uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar17 != 0) {
                piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == lVar11) {
                    puVar8 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                    goto LAB_047f8698;
                  }
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar17 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar11,0);
LAB_047f8698:
              uVar17 = (*(code *)*puVar8)(plVar7,uVar1,uVar5,puVar8[1]);
              if ((uVar17 & 1) != 0) {
                puVar12 = &uStack_6c;
                uStack_6c = uStack_64;
LAB_047f8920:
                uVar10 = thunk_FUN_02879f80(*(undefined8 *)
                                             (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70),
                                            puVar12);
                System_ThrowHelper__ThrowAddingDuplicateWithKeyArgumentException_4ed42e0(uVar10,0);
                return 0;
              }
              uVar13 = *(uint *)(lVar21 + 0x18);
            }
            if (uVar13 <= uVar20) goto LAB_047f8940;
            uVar20 = *(uint *)(lVar21 + (long)(int)uVar20 * 0x18 + 0x24);
            if ((int)uVar13 <= iVar23) {
              System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                        (0);
            }
            uVar16 = *(undefined8 *)(lVar21 + 0x18);
            iVar23 = iVar23 + 1;
            uVar13 = (uint)uVar16;
          } while (uVar20 < uVar13);
        }
      }
      if (*(int *)(lVar19 + 0x28) < 1) {
        uVar20 = *(uint *)(lVar19 + 0x20);
        if (uVar20 == uVar13) {
          System_Collections_Generic_Dictionary_Int32Enum__object___Resize_46f8ce0
                    (lVar19,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x1b8));
          lVar14 = *(long *)(lVar19 + 0x10);
          *(uint *)(lVar19 + 0x20) = uVar20 + 1;
          if (lVar14 == 0) goto LAB_047f8944;
          uVar13 = *(uint *)(lVar14 + 0x18);
          iVar23 = 0;
          if (uVar13 != 0) {
            iVar23 = (int)uVar6 / (int)uVar13;
          }
          uVar2 = uVar6 - iVar23 * uVar13;
          if (uVar13 <= uVar2) goto LAB_047f8940;
          lVar21 = *(long *)(lVar19 + 0x18);
          piVar22 = (int *)(lVar14 + (ulong)uVar2 * 4 + 0x20);
        }
        else {
          lVar21 = *(long *)(lVar19 + 0x18);
          *(uint *)(lVar19 + 0x20) = uVar20 + 1;
        }
        if (lVar21 == 0) {
LAB_047f8944:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar21 + 0x18) <= uVar20) goto LAB_047f8940;
        lVar14 = (long)(int)uVar20;
      }
      else {
        *(int *)(lVar19 + 0x28) = *(int *)(lVar19 + 0x28) + -1;
        uVar20 = *(uint *)(lVar19 + 0x24);
        if (*(uint *)(lVar21 + 0x18) <= uVar20) goto LAB_047f8940;
        lVar14 = (long)(int)uVar20;
        *(undefined4 *)(lVar19 + 0x24) = *(undefined4 *)(lVar21 + lVar14 * 0x18 + 0x24);
      }
      lVar21 = lVar21 + lVar14 * 0x18;
      *(uint *)(lVar21 + 0x20) = uVar6;
      *(int *)(lVar21 + 0x24) = *piVar22 + -1;
      *(undefined8 *)(lVar21 + 0x30) = uVar10;
      *(undefined4 *)(lVar21 + 0x28) = uStack_64;
      thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x30),uVar10);
      *piVar22 = uVar20 + 1;
      return 1;
    }
LAB_047f8940:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
  puVar4 = PTR_DAT_06072de8;
  if (plVar9 == (long *)0x0) goto LAB_02a0bfe8;
  if (*(long *)PTR_DAT_06072de8 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072de8,*(undefined8 *)(*plVar9 + 0x40));
    if (lVar14 == 0) goto LAB_02a0bfec;
    lVar14 = *(long *)puVar4;
  }
  if ((int)plVar9[3] != 0) {
    plVar9[4] = lVar14;
    thunk_FUN_028d9024();
    lVar21 = *plVar7;
    lVar14 = *(long *)puVar3;
    uVar17 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar17 != 0) {
      piVar22 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
                    /* try { // try from 02a0bdb0 to 02b0bdb3 has its CatchHandler @ 02a0be30 */
                    /* try { // try from 02a0bdb4 to 02b0be43 has its CatchHandler @ 02a0ba78 */
        if (*(long *)(piVar22 + -2) == lVar14) {
          puVar8 = (undefined8 *)(lVar21 + (long)*piVar22 * 0x10 + 0x138);
          goto LAB_02a0be2c;
        }
                    /* catch() { ... } // from try @ 02a0bc90 with catch @ 02a0bdb8 */
        uVar17 = uVar17 - 1;
                    /* catch() { ... } // from try @ 02a0bb68 with catch @ 02a0bdbc */
        piVar22 = piVar22 + 4;
                    /* catch() { ... } // from try @ 02a0bb9c with catch @ 02a0bdc0 */
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar14,0);
LAB_02a0be2c:
                    /* catch() { ... } // from try @ 02a0bb00 with catch @ 02a0be30
                       catch() { ... } // from try @ 02a0bdb0 with catch @ 02a0be30 */
    (*(code *)*puVar8)(plVar7,puVar8[1]);
    lVar14 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&stack0xffffffffffffffbc);
    if ((lVar14 != 0) &&
       (lVar21 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar9 + 0x40)), lVar21 == 0)) {
LAB_02a0bfec:
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    if (1 < *(uint *)(plVar9 + 3)) {
      plVar9[5] = lVar14;
      thunk_FUN_028d9024(plVar9 + 5,lVar14);
      puVar3 = PTR_DAT_06072dd0;
      if (*(long *)PTR_DAT_06072dd0 == 0) {
        lVar14 = 0;
      }
      else {
        lVar14 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072dd0,*(undefined8 *)(*plVar9 + 0x40));
        if (lVar14 == 0) goto LAB_02a0bfec;
        lVar14 = *(long *)puVar3;
      }
      if (2 < *(uint *)(plVar9 + 3)) {
        plVar9[6] = lVar14;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar17 = UnityEngine_Object__op_Inequality_58688bc(param_4,0,0);
        if ((uVar17 & 1) == 0) {
          lVar14 = *(long *)PTR_DAT_06072de0;
        }
        else {
          if (param_4 == 0) goto LAB_02a0bfe8;
          lVar14 = UnityEngine_Object__get_name_586c4a4(param_4,0);
        }
        if ((lVar14 != 0) &&
           (lVar21 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar9 + 0x40)), lVar21 == 0))
        goto LAB_02a0bfec;
        if (3 < *(uint *)(plVar9 + 3)) {
          plVar9[7] = lVar14;
          thunk_FUN_028d9024(plVar9 + 7,lVar14);
          puVar3 = PTR_DAT_06072dd8;
                    /* catch() { ... } // from try @ 02a0d6ec with catch @ 02a0bf5c */
          if (*(long *)PTR_DAT_06072dd8 == 0) {
            lVar14 = 0;
          }
          else {
            lVar14 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072dd8,*(undefined8 *)(*plVar9 + 0x40));
            if (lVar14 == 0) goto LAB_02a0bfec;
            lVar14 = *(long *)puVar3;
          }
          if (4 < *(uint *)(plVar9 + 3)) {
            plVar9[8] = lVar14;
            thunk_FUN_028d9024();
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                               (plVar9,0);
            uVar10 = _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar10,param_2,0);
            return uVar10;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$UpdateLevelData
void _GameCore_Scripts_Levels_LevelFetchingSystem__UpdateLevelData (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID, _Project_Scripts_Data_LevelData_o* levelData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0484ee5c) */
/* WARNING: Removing unreachable block (ram,0x0484ee68) */
/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$UpdateLevelData
   void _GameCore_Scripts_Levels_LevelFetchingSystem__UpdateLevelData
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID,
   _Project_Scripts_Data_LevelData_o* levelData, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelFetchingSystem__UpdateLevelData_29195c0
          (long param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  
                    /* try { // try from 02a195c8 to 02b195df has its CatchHandler @ 02a198cc */
  if ((bRam000000000646d8c7 & 1) == 0) {
                    /* try { // try from 02a195e4 to 02b195f7 has its CatchHandler @ 02a19890 */
    FUN_028c25b8(PTR_DAT_060732c0);
    bRam000000000646d8c7 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a19600 to 02b19607 has its CatchHandler @ 02a19874 */
                    /* try { // try from 02a19614 to 02b1961b has its CatchHandler @ 02a198cc */
  lVar6 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060732c0 + 0x20) + 0xc0) + 0x118);
                    /* try { // try from 02a19620 to 02b19627 has its CatchHandler @ 02a19858 */
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(5);
  }
  *(int *)(lVar3 + 0x2c) = *(int *)(lVar3 + 0x2c) + 1;
  if (*(long *)(lVar3 + 0x10) == 0) {
    System_Collections_Generic_Dictionary_object__object___Initialize_474e920
              (lVar3,0,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x10));
  }
  plVar14 = *(long **)(lVar3 + 0x30);
  lVar15 = *(long *)(lVar3 + 0x18);
  if (plVar14 == (long *)0x0) {
    if (param_2 == (long *)0x0) goto LAB_0484ee74;
    uVar2 = (**(code **)(*param_2 + 0x158))(param_2,*(undefined8 *)(*param_2 + 0x160));
  }
  else {
    lVar5 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    lVar8 = *plVar14;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == lVar5) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar16 + 1) * 0x10 + 0x138);
          goto LAB_0484eaf8;
        }
        uVar11 = uVar11 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar14,lVar5,1);
LAB_0484eaf8:
    uVar2 = (*(code *)*puVar4)(plVar14,param_2,puVar4[1]);
  }
  lVar5 = *(long *)(lVar3 + 0x10);
  if (lVar5 == 0) goto LAB_0484ee74;
  uVar13 = *(uint *)(lVar5 + 0x18);
  uVar2 = uVar2 & 0x7fffffff;
  iVar17 = 0;
  if (uVar13 != 0) {
    iVar17 = (int)uVar2 / (int)uVar13;
  }
  uVar7 = uVar2 - iVar17 * uVar13;
  if (uVar7 < uVar13) {
    piVar16 = (int *)(lVar5 + (ulong)uVar7 * 4 + 0x20);
    uVar13 = *piVar16 - 1;
    if (plVar14 == (long *)0x0) {
      plVar14 = (long *)FUN_0315bc34(*(undefined8 *)
                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x18));
      if (lVar15 == 0) goto LAB_0484ee74;
      uVar9 = *(undefined8 *)(lVar15 + 0x18);
      uVar7 = (uint)uVar9;
      if (uVar13 < uVar7) {
        iVar17 = 0;
        do {
          uVar7 = (uint)uVar9;
          lVar5 = (long)(int)uVar13;
          if (*(uint *)(lVar15 + (long)(int)uVar13 * 0x18 + 0x20) == uVar2) {
            if (plVar14 == (long *)0x0) goto LAB_0484ee74;
            uVar11 = (**(code **)(*plVar14 + 0x1b8))
                               (plVar14,*(undefined8 *)(lVar15 + lVar5 * 0x18 + 0x28),param_2,
                                *(undefined8 *)(*plVar14 + 0x1c0));
            if ((uVar11 & 1) != 0) {
              if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_0484ee70;
              puVar4 = (undefined8 *)(lVar15 + lVar5 * 0x18 + 0x30);
              *puVar4 = param_3;
              goto LAB_0484ee54;
            }
            uVar7 = *(uint *)(lVar15 + 0x18);
          }
          if (uVar7 <= uVar13) goto LAB_0484ee70;
          uVar13 = *(uint *)(lVar15 + lVar5 * 0x18 + 0x24);
          if ((int)uVar7 <= iVar17) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar9 = *(undefined8 *)(lVar15 + 0x18);
          iVar17 = iVar17 + 1;
          uVar7 = (uint)uVar9;
        } while (uVar13 < uVar7);
      }
    }
    else {
      if (lVar15 == 0) goto LAB_0484ee74;
      uVar9 = *(undefined8 *)(lVar15 + 0x18);
      uVar7 = (uint)uVar9;
      if (uVar13 < uVar7) {
        iVar17 = 0;
        do {
          uVar7 = (uint)uVar9;
          lVar5 = (long)(int)uVar13;
          if (*(uint *)(lVar15 + (long)(int)uVar13 * 0x18 + 0x20) == uVar2) {
            lVar8 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 8);
            uVar9 = *(undefined8 *)(lVar15 + lVar5 * 0x18 + 0x28);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_028afd50(lVar8);
            }
            lVar10 = *plVar14;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar8) {
                  puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_0484ebe0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar4 = (undefined8 *)FUN_028afe54(plVar14,lVar8,0);
LAB_0484ebe0:
            uVar11 = (*(code *)*puVar4)(plVar14,uVar9,param_2,puVar4[1]);
            if ((uVar11 & 1) != 0) {
              if (uVar13 < *(uint *)(lVar15 + 0x18)) {
                puVar4 = (undefined8 *)(lVar15 + lVar5 * 0x18 + 0x30);
                *puVar4 = param_3;
LAB_0484ee54:
                thunk_FUN_028d9024(puVar4,param_3);
                return 1;
              }
              goto LAB_0484ee70;
            }
            uVar7 = *(uint *)(lVar15 + 0x18);
          }
          if (uVar7 <= uVar13) goto LAB_0484ee70;
          uVar13 = *(uint *)(lVar15 + lVar5 * 0x18 + 0x24);
          if ((int)uVar7 <= iVar17) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar9 = *(undefined8 *)(lVar15 + 0x18);
          iVar17 = iVar17 + 1;
          uVar7 = (uint)uVar9;
        } while (uVar13 < uVar7);
      }
    }
    if (*(int *)(lVar3 + 0x28) < 1) {
      uVar13 = *(uint *)(lVar3 + 0x20);
      if (uVar13 == uVar7) {
        System_Collections_Generic_Dictionary_object__object___Resize_474f22c
                  (lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1b8));
        lVar6 = *(long *)(lVar3 + 0x10);
        *(uint *)(lVar3 + 0x20) = uVar13 + 1;
        if (lVar6 == 0) goto LAB_0484ee74;
        uVar7 = *(uint *)(lVar6 + 0x18);
        iVar17 = 0;
        if (uVar7 != 0) {
          iVar17 = (int)uVar2 / (int)uVar7;
        }
        uVar1 = uVar2 - iVar17 * uVar7;
        if (uVar7 <= uVar1) goto LAB_0484ee70;
        lVar15 = *(long *)(lVar3 + 0x18);
        piVar16 = (int *)(lVar6 + (ulong)uVar1 * 4 + 0x20);
      }
      else {
        lVar15 = *(long *)(lVar3 + 0x18);
        *(uint *)(lVar3 + 0x20) = uVar13 + 1;
      }
      if (lVar15 == 0) {
LAB_0484ee74:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_0484ee70;
      lVar6 = (long)(int)uVar13;
    }
    else {
      *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + -1;
      uVar13 = *(uint *)(lVar3 + 0x24);
      if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_0484ee70;
      lVar6 = (long)(int)uVar13;
      *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar15 + lVar6 * 0x18 + 0x24);
    }
    lVar15 = lVar15 + lVar6 * 0x18;
    *(uint *)(lVar15 + 0x20) = uVar2;
    *(int *)(lVar15 + 0x24) = *piVar16 + -1;
    *(long *)(lVar15 + 0x28) = (long)param_2;
    thunk_FUN_028d9024((long *)(lVar15 + 0x28),param_2);
    *(undefined8 *)(lVar15 + 0x30) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x30),param_3);
    *piVar16 = uVar13 + 1;
    return 1;
  }
LAB_0484ee70:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


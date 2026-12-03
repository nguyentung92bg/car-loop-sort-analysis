/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$CheckAllHoldersCompleted
void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__CheckAllHoldersCompleted (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b149a8) */
/* WARNING: Removing unreachable block (ram,0x02b14b8c) */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$CheckAllHoldersCompleted
   void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__CheckAllHoldersCompleted
   (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__CheckAllHoldersCompleted_2a14674
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_64;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06079b40);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646e1c8 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar10 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar10 != 0)) &&
      (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) &&
     ((lVar10 = *(long *)(lVar10 + 0x30), lVar10 != 0 &&
      (plVar7 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar10,0,*(undefined8 *)PTR_DAT_060715f0), plVar7 != (long *)0x0)
      ))) {
    lVar10 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071600) {
          puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b147d8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06071600,0);
LAB_02b147d8:
    plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    puVar5 = PTR_DAT_060718c8;
    puVar4 = PTR_DAT_060718a8;
    puVar3 = PTR_DAT_06071608;
    puVar2 = PTR_DAT_060711c8;
    puVar1 = PTR_DAT_0606e130;
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar15 = 0;
    iVar14 = 0;
    do {
      lVar10 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02b14868;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02b14868:
      uVar11 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if ((uVar11 & 1) == 0) {
        if (plVar7 == (long *)0x0) goto LAB_02b1499c;
        lVar10 = *plVar7;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 == 0) goto LAB_02b14974;
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        goto LAB_02b1495c;
      }
      lVar10 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02b148c4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02b148c4:
      lVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_64 = *(undefined4 *)(lVar10 + 0x50);
      uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_64);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                         (uVar9,4,*(undefined8 *)puVar4);
      if (((uVar11 & 1) != 0) ||
         (lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID_2b6eedc(lVar10,0),
         lVar10 == 0)) {
        iVar15 = iVar15 + 1;
      }
      iVar14 = iVar14 + 1;
    } while( true );
  }
  goto LAB_02b14b84;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
LAB_02b1495c:
    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_02b14990;
    }
  }
LAB_02b14974:
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0606da20,0);
LAB_02b14990:
  (*(code *)*puVar8)(plVar7,puVar8[1]);
LAB_02b1499c:
  puVar2 = PTR_DAT_06079b40;
  puVar1 = PTR_DAT_06071438;
  if (iVar15 != iVar14) {
    return;
  }
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  lVar13 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06079b40) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
        goto LAB_02b14a20;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06079b40,5);
LAB_02b14a20:
  uVar6 = (*(code *)*puVar8)(param_1,puVar8[1]);
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
        goto LAB_02b14a80;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_02b14a80:
  uVar9 = (*(code *)*puVar8)(param_1,puVar8[1]);
  if ((lVar13 != 0) &&
     (plVar7 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                                 (lVar13,uVar6,uVar9,0,0,0,0,0), plVar7 != (long *)0x0)) {
    lVar10 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
          goto LAB_02b14b14;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06072cb0,4);
LAB_02b14b14:
    lVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (lVar10 != 0) {
      lVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar10,0);
      if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (uVar9 = UnityEngine_Component__get_transform_58657bc
                            (**(long **)(*(long *)puVar1 + 0xb8),0), lVar10 != 0)) {
        UnityEngine_Transform__SetParent_58745ac(lVar10,uVar9,0);
        return;
      }
    }
  }
LAB_02b14b84:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


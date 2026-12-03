/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderForBooster
_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderForBooster (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a746dc) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderForBooster
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder_o*
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderForBooster
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

long _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderForBooster_2974368
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_6c;
  long lStack_68;
  long lStack_58;
  
  puVar1 = PTR_DAT_06075f00;
  if ((bRam000000000646dc08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075f00);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075f08);
    FUN_028c25b8(PTR_DAT_06075f10);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc08 = 1;
  }
  lStack_58 = 0;
  lStack_68 = 0;
  plVar7 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                             (param_1,0,*(undefined8 *)puVar1);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar7;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06075f08) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02a74484;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06075f08,0);
LAB_02a74484:
  puVar1 = PTR_DAT_0606da20;
  plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
  puVar6 = PTR_DAT_06075f10;
  puVar5 = PTR_DAT_060718c8;
  puVar4 = PTR_DAT_060718a8;
  puVar3 = PTR_DAT_060711c8;
  puVar2 = PTR_DAT_0606e130;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar10 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a74514;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02a74514:
    uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar12 & 1) == 0) {
      lVar10 = 0;
      iVar15 = 5;
      iVar14 = 5;
      goto joined_r0x02a745dc;
    }
    lVar10 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar6) {
          puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a74570;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar6,0);
LAB_02a74570:
    lVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_6c = *(undefined4 *)(lVar10 + 0x50);
    uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_6c);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                       (uVar9,1,*(undefined8 *)puVar4);
  } while ((uVar12 & 1) != 0);
  iVar15 = 4;
  iVar14 = 4;
joined_r0x02a745dc:
  if (plVar7 != (long *)0x0) {
    lVar11 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a7462c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02a7462c:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
    iVar14 = iVar15;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((iVar14 == 5) || (iVar14 == 0)) {
    _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderSlots_29747a4
              (param_1,&lStack_58,&lStack_68);
    lVar10 = lStack_68;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar12 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
    if ((((uVar12 & 1) == 0) ||
        (uVar12 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_HasShrinkingHolderOnBoard_2973f84
                            (param_1), lVar10 = lStack_68, (uVar12 & 1) == 0)) &&
       (lVar10 = lStack_68, lStack_58 != 0)) {
      lVar10 = lStack_58;
    }
  }
  return lVar10;
}


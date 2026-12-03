/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$get_HasShrinkingHolderOnBoard
bool _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_HasShrinkingHolderOnBoard (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a741dc) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$get_HasShrinkingHolderOnBoard
   bool _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_HasShrinkingHolderOnBoard
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

uint _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_HasShrinkingHolderOnBoard_2973f84
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_06075f40;
  if ((bRam000000000646dc06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f40);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075f48);
    FUN_028c25b8(PTR_DAT_06075f50);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646dc06 = 1;
  }
  plVar5 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                             (param_1,0,*(undefined8 *)puVar1);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar5;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075f48) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02a74058;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06075f48,0);
LAB_02a74058:
  puVar1 = PTR_DAT_0606da20;
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar3 = PTR_DAT_06075f50;
  puVar2 = PTR_DAT_0606e130;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar7 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a740d0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02a740d0:
    uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar4 & 1) == 0) {
      uVar4 = 0;
      break;
    }
    lVar7 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a74130;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_02a74130:
    lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  } while (*(char *)(lVar7 + 0x23c) != '\0');
  if (plVar5 != (long *)0x0) {
    lVar7 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a741ac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02a741ac:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  return uVar4 & 1;
}


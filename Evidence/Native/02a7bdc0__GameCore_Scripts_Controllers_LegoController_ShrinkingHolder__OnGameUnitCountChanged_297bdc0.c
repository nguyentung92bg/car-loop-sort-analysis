/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$OnGameUnitCountChanged
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnGameUnitCountChanged (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, int32_t gameUnitCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$OnGameUnitCountChanged
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnGameUnitCountChanged
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, int32_t gameUnitCount,
   const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__OnGameUnitCountChanged_297bdc0
               (long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 uStack_54;
  undefined8 uStack_48;
  
  if ((bRam000000000646dc47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc47 = 1;
  }
  iVar9 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount_297a658
                    (param_1);
  iVar10 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetFilledRowCount_297a7f0
                     (param_1);
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x22c);
  iVar4 = *(int *)(param_1 + 0x230);
  iVar1 = iVar2;
  if (iVar2 < 2) {
    iVar1 = 1;
  }
  if (iVar9 < *(int *)(param_1 + 0x234)) {
    if (*(char *)(param_1 + 0x24c) == '\0') {
      *(int *)(param_1 + 0x230) = (iVar4 - iVar9) + *(int *)(param_1 + 0x234);
    }
  }
  else if ((*(int *)(param_1 + 0x238) < iVar10) &&
          (uVar12 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled_297a230
                              (param_1), (uVar12 & 1) != 0)) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar7 = iVar5;
    if (iVar5 < 2) {
      iVar7 = 1;
    }
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(param_1 + 0x230) / iVar7;
    }
    uVar8 = *(int *)(param_1 + 0x22c) - iVar6;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogGoldenHolderUsed_294692c
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),
               (uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU)) * iVar5,param_2,0);
  }
  iVar7 = 0;
  if (iVar1 != 0) {
    iVar7 = iVar4 / iVar1;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  uVar8 = iVar3 - iVar7;
  iVar2 = (uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU)) * iVar2;
  iVar1 = iVar4;
  if (iVar4 < 2) {
    iVar1 = 1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x230) / iVar1;
  }
  uVar8 = *(int *)(param_1 + 0x22c) - iVar3;
  *(int *)(param_1 + 0x234) = iVar9;
  *(int *)(param_1 + 0x238) = iVar10;
  if ((int)((uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU)) * iVar4) < iVar2) {
    if (*(char *)(param_1 + 0x244) == '\0') {
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_48,iVar2,*(undefined8 *)PTR_DAT_0606d978);
      *(undefined8 *)(param_1 + 0x244) = uStack_48;
    }
    uStack_54 = *(undefined4 *)(param_1 + 0x50);
    uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_54);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                       (uVar11,8,*(undefined8 *)PTR_DAT_060718a8);
    if ((uVar12 & 1) == 0) {
      _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__FlushCapacityDrop_297bfe8
                (param_1);
    }
  }
  return;
}


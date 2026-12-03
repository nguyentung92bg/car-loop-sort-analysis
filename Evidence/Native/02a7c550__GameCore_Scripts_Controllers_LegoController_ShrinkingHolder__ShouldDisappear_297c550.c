/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ShouldDisappear
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ShouldDisappear (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ShouldDisappear
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ShouldDisappear
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ShouldDisappear_297c550
               (long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  if ((bRam000000000646dc4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc4f = 1;
  }
  if (*(char *)(param_1 + 0x23c) == '\0') {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 0x230) / iVar2;
    }
    if (((*(int *)(param_1 + 0x22c) - iVar1 < 1) &&
        (iVar2 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount_297a658
                           (param_1), iVar2 == 0)) &&
       (uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_HasPendingGameUnits_2b6ca2c
                          (param_1,0), (uVar4 & 1) == 0)) {
      uStack_14 = *(undefined4 *)(param_1 + 0x50);
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_14);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                        (uVar5,0x18,*(undefined8 *)PTR_DAT_06072098);
      uVar3 = uVar3 ^ 1;
      goto LAB_02a7c5e0;
    }
  }
  uVar3 = 0;
LAB_02a7c5e0:
  return uVar3 & 1;
}


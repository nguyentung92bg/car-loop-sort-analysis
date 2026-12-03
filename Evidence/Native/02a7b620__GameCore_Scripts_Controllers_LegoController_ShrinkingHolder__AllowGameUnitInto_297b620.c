/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$AllowGameUnitInto
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__AllowGameUnitInto (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$AllowGameUnitInto
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__AllowGameUnitInto
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__AllowGameUnitInto_297b620
               (long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uStack_38;
  
  if ((bRam000000000646dc44 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076118);
    FUN_028c25b8(PTR_DAT_060734a8);
    bRam000000000646dc44 = 1;
  }
  iVar4 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount_297a658
                    (param_1);
  if (param_2 != (long *)0x0) {
    iVar5 = (**(code **)(*param_2 + 0x248))(param_2,*(undefined8 *)(*param_2 + 0x250));
    iVar6 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
    iVar2 = *(int *)(param_1 + 0x20);
    iVar1 = iVar2;
    if (iVar2 < 2) {
      iVar1 = 1;
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x230) / iVar1;
    }
    uVar7 = *(int *)(param_1 + 0x22c) - iVar3;
    if (((int)((uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) * iVar2) < iVar4 + iVar6 * iVar5) ||
       (uVar8 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CanAnyColorHolderAccept_297b740
                          (param_1,param_2,param_3), (uVar8 & 1) != 0)) {
      uVar7 = 0;
    }
    else {
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_38,(uint)((ulong)param_3 >> 0x20) | 4,*(undefined8 *)PTR_DAT_060734a8);
      uVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitInto_2b6ecd0
                        (param_1,param_2,uStack_38,0);
    }
    return uVar7 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


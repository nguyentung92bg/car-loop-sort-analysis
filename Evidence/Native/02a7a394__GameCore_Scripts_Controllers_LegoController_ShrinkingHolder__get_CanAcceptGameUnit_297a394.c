/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_CanAcceptGameUnit
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanAcceptGameUnit (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_CanAcceptGameUnit
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanAcceptGameUnit
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanAcceptGameUnit_297a394
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dc3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dc3a = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_24 = (undefined4)param_1[10];
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,0x40,*(undefined8 *)puVar2);
  if ((uVar6 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x80,0);
    if ((uVar6 & 1) == 0) {
      uVar6 = (**(code **)(*param_1 + 0x3d8))(param_1,*(undefined8 *)(*param_1 + 0x3e0));
      if ((uVar6 & 1) != 0) {
        uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanAcceptGameUnit_2b6cea4
                          (param_1,0);
        goto LAB_02a7a494;
      }
    }
  }
  uVar4 = 0;
LAB_02a7a494:
  return uVar4 & 1;
}


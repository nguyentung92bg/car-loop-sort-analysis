/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$get_CanAcceptGameUnit
bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanAcceptGameUnit (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$get_CanAcceptGameUnit
   bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanAcceptGameUnit
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

uint _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanAcceptGameUnit_296cb94
               (long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iStack_14;
  
  if ((bRam000000000646dbea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dbea = 1;
  }
  iStack_14 = *(int *)(param_1 + 0x50);
  if (iStack_14 != 1) {
    uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&iStack_14);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar2,0x40,*(undefined8 *)PTR_DAT_060718a8);
    if ((uVar3 & 1) == 0) {
      if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x80,0);
      if (((uVar3 & 1) == 0) || (3 < *(int *)(param_1 + 0x24))) {
        uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanAcceptGameUnit_2b6cea4
                          (param_1,0);
        goto LAB_02a6cc48;
      }
    }
  }
  uVar1 = 0;
LAB_02a6cc48:
  return uVar1 & 1;
}


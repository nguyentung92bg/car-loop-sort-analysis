/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_IsReadyForClick
bool _Project_Scripts_Controllers_InputController__get_IsReadyForClick (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_IsReadyForClick
   bool _Project_Scripts_Controllers_InputController__get_IsReadyForClick
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

byte _Project_Scripts_Controllers_InputController__get_IsReadyForClick_2ca1878(long param_1)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  
  if ((bRam000000000646f7f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f7f4 = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  bVar2 = 0;
  if (*(char *)(param_1 + 0x20) != '\0') {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
LAB_02da190c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x20,0);
    if ((uVar3 & 1) == 0) {
      bVar2 = 0;
    }
    else {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02da190c;
      bVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar1 + 0xb8),0x2000,0);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2 & 1;
}


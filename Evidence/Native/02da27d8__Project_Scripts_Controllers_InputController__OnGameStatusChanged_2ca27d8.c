/* IL2CPP: _Project.Scripts.Controllers.InputController$$OnGameStatusChanged
void _Project_Scripts_Controllers_InputController__OnGameStatusChanged (_Project_Scripts_Controllers_InputController_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$OnGameStatusChanged
   void _Project_Scripts_Controllers_InputController__OnGameStatusChanged
   (_Project_Scripts_Controllers_InputController_o* __this, int32_t status, const MethodInfo*
   method); */

ulong _Project_Scripts_Controllers_InputController__OnGameStatusChanged_2ca27d8(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f7f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f7f9 = 1;
  }
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 != 0) {
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar2,0x400,0);
    if ((uVar3 & 1) == 0) {
      lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar2 == 0) goto LAB_02da286c;
      uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar2,0x200,0);
      if ((uVar3 & 1) == 0) {
        return uVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar3 = 0;
    if (cRam000000000646d989 == '\0') {
      uVar3 = FUN_028c25b8(PTR_DAT_060730b0);
      cRam000000000646d989 = '\x01';
    }
    **(undefined1 **)(*(long *)PTR_DAT_060730b0 + 0xb8) = 0;
    return uVar3;
  }
LAB_02da286c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


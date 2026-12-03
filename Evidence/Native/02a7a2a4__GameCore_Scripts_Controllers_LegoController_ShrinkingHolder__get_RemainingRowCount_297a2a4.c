/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_RemainingRowCount
int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingRowCount (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_RemainingRowCount
   int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingRowCount
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingRowCount_297a2a4
               (long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x230) / iVar1;
  }
  uVar3 = *(int *)(param_1 + 0x22c) - iVar2;
  return uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
}


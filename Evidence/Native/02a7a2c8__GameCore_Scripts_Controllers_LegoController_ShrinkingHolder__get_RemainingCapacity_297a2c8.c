/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_RemainingCapacity
int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingCapacity (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_RemainingCapacity
   int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingCapacity
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

int _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_RemainingCapacity_297a2c8
              (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = iVar2;
  if (iVar2 < 2) {
    iVar1 = 1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x230) / iVar1;
  }
  uVar4 = *(int *)(param_1 + 0x22c) - iVar3;
  return (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) * iVar2;
}


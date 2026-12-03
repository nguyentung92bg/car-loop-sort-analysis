/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$AnimateExpansion
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AnimateExpansion (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, int32_t targetHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$AnimateExpansion
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AnimateExpansion
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, int32_t targetHeight, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AnimateExpansion_296d14c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06075d50;
  if ((bRam000000000646dbee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d50);
    bRam000000000646dbee = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_40 = CONCAT44(uStack_40._4_4_,param_2);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Controllers_LegoController_ExtraHolder__AnimateExpansion_d__42__MoveNext_296e82c
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}


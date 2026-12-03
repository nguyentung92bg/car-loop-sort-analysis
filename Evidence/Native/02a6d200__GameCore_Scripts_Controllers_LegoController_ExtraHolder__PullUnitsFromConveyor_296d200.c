/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$PullUnitsFromConveyor
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Controllers_LegoController_ExtraHolder__PullUnitsFromConveyor (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, float pullDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$PullUnitsFromConveyor
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder__PullUnitsFromConveyor
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, float pullDuration, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__PullUnitsFromConveyor_296d200
               (undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06075d58;
  if ((bRam000000000646dbef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d58);
    bRam000000000646dbef = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Controllers_LegoController_ExtraHolder__PullUnitsFromConveyor_d__43__MoveNext_296ee0c
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveCurrencyObjectsToTargets
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveCurrencyObjectsToTargets (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, float delay, System_Action_o* callback, _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_array* currencyObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveCurrencyObjectsToTargets
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveCurrencyObjectsToTargets
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, float
   delay, System_Action_o* callback,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_array* currencyObjects, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveCurrencyObjectsToTargets_2bcdf94
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_06081ee8;
  if ((bRam000000000646f0f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081ee8);
    bRam000000000646f0f5 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_2;
  thunk_FUN_028d9024(&uStack_88,param_2);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_1);
  uStack_70 = param_3;
  thunk_FUN_028d9024(&uStack_70,param_3);
  uStack_80 = param_4;
  thunk_FUN_028d9024(&uStack_80,param_4);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveCurrencyObjectsToTargets_d__9__MoveNext_2be50e0
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}


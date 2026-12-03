/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$get_IsReadyForMapping
bool _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__get_IsReadyForMapping (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$get_IsReadyForMapping
   bool 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__get_IsReadyForMapping
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__get_IsReadyForMapping_2be3610
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 != 0) {
    if ((bRam000000000646f107 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam000000000646f107 = 1;
    }
    uVar4 = *(undefined8 *)(lVar3 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480823 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480823 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar4,0);
    return ~uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


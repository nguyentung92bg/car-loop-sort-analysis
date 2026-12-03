/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$GetRectSize
UnityEngine_Vector2_o _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__GetRectSize (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$GetRectSize
   UnityEngine_Vector2_o
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__GetRectSize
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__GetRectSize_2be15d8(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 != 0) {
    uStack_18 = 0;
    if (pcRam0000000006480d58 == (code *)0x0) {
      pcRam0000000006480d58 = (code *)FUN_028c257c(&UNK_0129c6ca,0);
    }
    (*pcRam0000000006480d58)(lVar1,&uStack_18);
    return (undefined4)uStack_18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


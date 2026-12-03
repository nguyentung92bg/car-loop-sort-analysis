/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetRectSize
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, UnityEngine_Vector2_o rectSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetRectSize
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   UnityEngine_Vector2_o rectSize, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize_2be1384
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  lVar1 = *(long *)(param_3 + 0x30);
  if (lVar1 != 0) {
    uStack_18 = param_1;
    uStack_14 = param_2;
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


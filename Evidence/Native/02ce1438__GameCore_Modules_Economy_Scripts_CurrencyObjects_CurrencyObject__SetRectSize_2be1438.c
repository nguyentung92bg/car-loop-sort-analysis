/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetRectSize
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, float rectSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetRectSize
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, float rectSize,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize_2be1438
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (cRam000000000646d45d == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d45d = '\x01';
  }
  if (lVar1 != 0) {
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&stack0xffffffffffffffe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


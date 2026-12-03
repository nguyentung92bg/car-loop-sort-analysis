/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$Initialize
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__Initialize (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Template_o* _template, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, float rectSize, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$Initialize
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__Initialize
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Template_o* _template,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, float rectSize,
   System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__Initialize_2be1294
               (undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
               undefined8 *param_5,undefined8 *param_6)

{
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  
  if (cRam000000000646d32b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d32b = '\x01';
  }
  if (*(long *)(param_2 + 0x30) != 0) {
    UnityEngine_RectTransform__set_sizeDelta_5872f2c
              (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
               (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],*(long *)(param_2 + 0x30),0);
    *(undefined8 *)(param_2 + 0x28) = param_4;
    thunk_FUN_028d9024((undefined8 *)(param_2 + 0x28),param_4);
    _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTemplate_2be13a8
              (param_2,param_3,param_4);
    _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize_2be1438
              (param_1,param_2);
    uStack_50 = *(undefined4 *)(param_5 + 2);
    uStack_58 = param_5[1];
    uStack_60 = *param_5;
    uStack_70 = *(undefined4 *)(param_6 + 2);
    uStack_78 = param_6[1];
    uStack_80 = *param_6;
    _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetColors_2be14a8
              (param_2,&uStack_60,&uStack_80);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$Initialize
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Initialize (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$Initialize
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Initialize
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Initialize_29bd744
               (long param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646ded2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778e8);
    FUN_028c25b8(PTR_DAT_060723f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ded2 = 1;
  }
  auStack_28[0] = 0;
  *(undefined8 *)(param_1 + 0x98) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x98),param_2);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),0,*(undefined8 *)(lVar3 + 0x28));
  }
  lVar3 = *(long *)(param_1 + 0x88);
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    *(undefined4 *)(lVar3 + 0x18) = 0;
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
    }
    _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__GetCurrencyObjects_29bf41c
              (param_1,param_2);
    lVar3 = *(long *)(param_1 + 0x90);
    if (lVar3 != 0) {
      iVar1 = *(int *)(lVar3 + 0x18);
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
        lVar3 = *(long *)(param_1 + 0x90);
        if (lVar3 == 0) goto LAB_02abd890;
      }
      System_Collections_Generic_List_object___AddRange_35b39fc
                (lVar3,*(undefined8 *)(param_1 + 0x88),*(undefined8 *)PTR_DAT_060778e8);
      auStack_28[0] =
           _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ShowFields_29bf654
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      return;
    }
  }
LAB_02abd890:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


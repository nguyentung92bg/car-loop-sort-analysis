/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Close (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Close
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, System_Action_o*
   callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__Close_29bf7c4
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam000000000646ded4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ded4 = 1;
  }
  puVar1 = PTR_DAT_06071028;
  if ((*(long *)(param_1 + 0x20) == 0) || (*(int *)(*(long *)(param_1 + 0x20) + 0x20) == 2)) {
    _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetMaskState_29bf86c
              (_UNK_012b5bb0,param_1,0);
  }
  _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}


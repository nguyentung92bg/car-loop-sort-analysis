/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$CheckPanelParent
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, _GameCore_Scripts_UI_Panel_Panel_o* panel, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$CheckPanelParent
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this,
   _GameCore_Scripts_UI_Panel_Panel_o* panel, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if ((bRam000000000646dec2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dec2 = 1;
  }
  if ((param_2 != 0) &&
     (lVar2 = UnityEngine_Component__get_transform_58657bc(param_2,0), puVar1 = PTR_DAT_0606d8f8,
     lVar2 != 0)) {
    uVar3 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar3,uVar4,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar2 != 0) {
      if (pcRam0000000006480d88 == (code *)0x0) {
        pcRam0000000006480d88 = (code *)FUN_028c257c(&UNK_012a64cf,uVar3,0);
      }
                    /* WARNING: Could not recover jumptable at 0x059745f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480d88)(lVar2,uVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


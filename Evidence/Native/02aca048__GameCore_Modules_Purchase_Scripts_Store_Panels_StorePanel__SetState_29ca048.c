/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Panels.StorePanel$$SetState
void _GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__SetState (_GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Panels.StorePanel$$SetState
   void _GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__SetState
   (_GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__SetState_29ca048
               (long *param_1,byte param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  *(byte *)(param_1 + 9) = param_2 & 1;
  if ((param_2 & 1) == 0) {
    lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar1 == 0) goto LAB_02aca0a4;
    uVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
    lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar1 == 0) {
LAB_02aca0a4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = 1;
  }
  if (pcRam00000000064806b0 == (code *)0x0) {
    pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
  }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064806b0)(lVar1,uVar2);
  return;
}


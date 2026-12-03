/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$get_PaymentAnimationPanel
UnityEngine_GameObject_o* _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$get_PaymentAnimationPanel
   UnityEngine_GameObject_o*
   _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646deb5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778a8);
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646deb5 = 1;
  }
  plVar6 = (long *)(param_1 + 0x20);
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
  puVar3 = PTR_DAT_06076060;
  if ((uVar4 & 1) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = UnityEngine_Object__Instantiate_object__31af74c(uVar1,uVar5,*(undefined8 *)puVar3);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
    if ((*plVar6 != 0) &&
       (lVar7 = UnityEngine_GameObject__get_gameObject_5868fe0(*plVar6,0), lVar7 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar7,0,0);
      if (*plVar6 != 0) {
        uVar5 = UnityEngine_GameObject__GetComponentInChildren_object__3155914
                          (*plVar6,1,*(undefined8 *)PTR_DAT_060778a8);
        *(undefined8 *)(param_1 + 0x28) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar5);
        goto LAB_02abcc70;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02abcc70:
  return *plVar6;
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$SetProductContent
void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__SetProductContent (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$SetProductContent
   void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__SetProductContent
   (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__SetProductContent_29cc970
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  puVar2 = PTR_DAT_060740c0;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 02acc998 to 02bcc9a7 has its CatchHandler @ 02acc9a8 */
  if ((bRam000000000646df4c & 1) == 0) {
                    /* catch() { ... } // from try @ 02acc928 with catch @ 02acc9a8
                       catch() { ... } // from try @ 02acc998 with catch @ 02acc9a8 */
                    /* try { // try from 02acc9ac to 02bcc9af has its CatchHandler @ 02acc9b8 */
                    /* try { // try from 02acc9b0 to 02bcc9bb has its CatchHandler @ 02acc440 */
    FUN_028c25b8(PTR_DAT_0606e940);
                    /* catch() { ... } // from try @ 02acc9ac with catch @ 02acc9b8 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077fa0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06076af8);
    bRam000000000646df4c = 1;
  }
  *(undefined1 *)(param_1 + 0x39) = 1;
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  lVar3 = _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo_29cc744
                    (param_1);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar7,*(undefined8 *)(*(long *)(lVar3 + 0x28) + 0x18));
  plVar8 = *(long **)(param_1 + 0x28);
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(lVar3 + 0x18);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_58 = *(undefined8 *)(lVar7 + 0x30);
  uStack_50 = *(undefined8 *)(lVar7 + 0x38);
  lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e940,&uStack_58);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  if ((int)plVar4[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar4[4] = lVar7;
  thunk_FUN_028d9024(plVar4 + 4,lVar7);
  puVar2 = PTR_DAT_06076af8;
  if (*(long *)PTR_DAT_06076af8 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar4 + 0x40));
    if (lVar7 == 0) {
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    lVar7 = *(long *)puVar2;
  }
  if (*(uint *)(plVar4 + 3) < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar4[5] = lVar7;
  thunk_FUN_028d9024();
  if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x28);
  if ((lVar3 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  if (*(uint *)(plVar4 + 3) < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar4[6] = lVar3;
  thunk_FUN_028d9024(plVar4 + 6,lVar3);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar6,uVar6);
  }
  (**(code **)(*plVar8 + 0x558))(plVar8,uVar6,*(undefined8 *)(*plVar8 + 0x560));
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x100);
  if (lVar3 != 0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x100);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)PTR_DAT_06077fa0,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar3,uVar6,0);
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x20),1,0);
    if (*(long *)(lVar1 + 0x28) == lStack_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


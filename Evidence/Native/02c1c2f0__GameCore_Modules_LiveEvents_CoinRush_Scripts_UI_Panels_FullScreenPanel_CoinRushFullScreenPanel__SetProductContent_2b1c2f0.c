/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetProductContent
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetProductContent (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetProductContent
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetProductContent
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetProductContent_2b1c2f0
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar2 = PTR_DAT_060740c0;
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  if ((bRam000000000646ea57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e2f0);
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06076af8);
    bRam000000000646ea57 = 1;
  }
  *(undefined1 *)(param_1 + 0x8a) = 1;
                    /* try { // try from 02c1c394 to 02d1c427 has its CatchHandler @ 02c1c394
                       catch() { ... } // from try @ 02c1c394 with catch @ 02c1c394
                       catch() { ... } // from try @ 02c1c450 with catch @ 02c1c394
                       catch() { ... } // from try @ 02c1c498 with catch @ 02c1c394
                       catch() { ... } // from try @ 02c1c4c0 with catch @ 02c1c394
                       catch() { ... } // from try @ 02c1c500 with catch @ 02c1c394 */
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_ProductInfo_2b1a6e0
                    (param_1);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc(lVar3,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar4,uVar4);
  }
  lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar8,uVar4,0);
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *(long *)(lVar3 + 0x18);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_48 = *(undefined8 *)(lVar8 + 0x30);
  uStack_40 = *(undefined8 *)(lVar8 + 0x38);
  lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e940,&uStack_48);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c1c428 to 02d1c42f has its CatchHandler @ 02c1c4a4 */
  if ((lVar8 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar5[4] = lVar8;
  thunk_FUN_028d9024(plVar5 + 4,lVar8);
  puVar2 = PTR_DAT_06076af8;
                    /* try { // try from 02c1c44c to 02d1c44f has its CatchHandler @ 02c1c4a0 */
                    /* try { // try from 02c1c450 to 02d1c493 has its CatchHandler @ 02c1c394 */
  if (*(long *)PTR_DAT_06076af8 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar8 == 0) {
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    lVar8 = *(long *)puVar2;
  }
  if (1 < *(uint *)(plVar5 + 3)) {
    plVar5[5] = lVar8;
    thunk_FUN_028d9024();
    if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x28);
                    /* try { // try from 02c1c494 to 02d1c497 has its CatchHandler @ 02c1c49c */
                    /* try { // try from 02c1c498 to 02d1c4bb has its CatchHandler @ 02c1c394 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1c494 with catch @ 02c1c49c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1c44c with catch @ 02c1c4a0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1c428 with catch @ 02c1c4a4
                        */
    if ((lVar3 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    if (*(uint *)(plVar5 + 3) < 3) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* try { // try from 02c1c4bc to 02d1c4bf has its CatchHandler @ 02c1c4e8 */
    plVar5[6] = lVar3;
                    /* try { // try from 02c1c4c0 to 02d1c4f7 has its CatchHandler @ 02c1c394 */
    thunk_FUN_028d9024(plVar5 + 6,lVar3);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02c1c4bc with catch @ 02c1c4e8 */
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0);
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetPriceText_2b1c7b0
              (param_1,uVar4);
                    /* try { // try from 02c1c4f8 to 02d1c4ff has its CatchHandler @ 02c1c514 */
                    /* try { // try from 02c1c500 to 02d1c50b has its CatchHandler @ 02c1c394 */
    uVar4 = *(undefined8 *)(param_1 + 0x38);
                    /* try { // try from 02c1c50c to 02d1c513 has its CatchHandler @ 02c1c514 */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c1c4f8 with catch @ 02c1c514
                       catch(type#2 @ 00000000) { ... } // from try @ 02c1c50c with catch @ 02c1c514
                        */
    uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar7 & 1) != 0) {
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)PTR_DAT_0607e2f0,0)
      ;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar3,uVar4,0);
    }
    if (*(long *)(lVar1 + 0x28) == lStack_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$Build
_Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__Build (_Project_Scripts_Gameplay_Items_Holder_Holder_o* clickedHolder, _Project_Scripts_Gameplay_BoardStateLogging_IAPSnap_o* iap, _Project_Scripts_Gameplay_BoardStateLogging_BoosterUseSnap_o* boosterUse, _Project_Scripts_Gameplay_BoardStateLogging_EndGameOfferUseSnap_o* endGameOfferUse, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$Build
   _Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__Build
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* clickedHolder,
   _Project_Scripts_Gameplay_BoardStateLogging_IAPSnap_o* iap,
   _Project_Scripts_Gameplay_BoardStateLogging_BoosterUseSnap_o* boosterUse,
   _Project_Scripts_Gameplay_BoardStateLogging_EndGameOfferUseSnap_o* endGameOfferUse, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__Build_2b5f7d4
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646ec94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607f8b8);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ec94 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if (**(long **)(*(long *)puVar3 + 0xb8) == 0) {
    lVar11 = 0;
    lVar13 = 0;
LAB_02c5f8a8:
    lVar8 = 0;
  }
  else {
    lVar13 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40);
    if ((lVar13 == 0) || (lVar8 = *(long *)(lVar13 + 0x40), lVar8 == 0)) {
      lVar11 = 0;
      goto LAB_02c5f8a8;
    }
    lVar11 = *(long *)(lVar8 + 0x20);
    if (*(long *)(lVar8 + 0x28) == 0) goto LAB_02c5f8a8;
    lVar8 = *(long *)(*(long *)(lVar8 + 0x28) + 0x30);
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar11,0,0);
  if (((lVar8 == 0) || ((uVar5 & 1) != 0)) || (*(long *)(lVar8 + 0x48) == 0)) {
                    /* try { // try from 02c5fa4c to 02d5fa4f has its CatchHandler @ 02c5fe40 */
                    /* try { // try from 02c5fa50 to 02d5fa67 has its CatchHandler @ 02c5fe5c */
    return 0;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f8b8);
  _Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot___ctor_2b5db88();
  puVar3 = PTR_DAT_0607f870;
  if (*(int *)(*(long *)PTR_DAT_0607f870 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatCapacity_2b63228
                    (lVar13);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = uVar7;
                    /* try { // try from 02c5f928 to 02d5f9b7 has its CatchHandler @ 02c5f928
                       catch() { ... } // from try @ 02c5f928 with catch @ 02c5f928
                       catch() { ... } // from try @ 02c5fd7c with catch @ 02c5f928
                       catch() { ... } // from try @ 02c5fe18 with catch @ 02c5f928
                       catch() { ... } // from try @ 02c5fec0 with catch @ 02c5f928
                       catch() { ... } // from try @ 02c5ff10 with catch @ 02c5f928 */
    thunk_FUN_028d9024();
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar14 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(0,0,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (auVar14._0_8_,auVar14._8_8_,0);
    *(undefined4 *)(lVar6 + 0x18) = uVar4;
    *(undefined8 *)(lVar6 + 0x28) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x28),param_2);
    *(undefined8 *)(lVar6 + 0x30) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x30),param_3);
    *(undefined8 *)(lVar6 + 0x38) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x38),param_4);
                    /* try { // try from 02c5f9b8 to 02d5f9bf has its CatchHandler @ 02c5fe7c */
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c5f9c8 to 02d5f9cb has its CatchHandler @ 02c5fe74 */
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(param_1,0,0);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 02c5f9e4 to 02d5fa0b has its CatchHandler @ 02c5fe90 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (param_1 == 0) goto LAB_02c5fa6c;
      puVar1 = (undefined4 *)(param_1 + 0x88);
      if (*(long *)(param_1 + 0x90) != 0) {
        puVar1 = (undefined4 *)(*(long *)(param_1 + 0x90) + 0x10);
      }
      *(undefined4 *)(lVar6 + 0x1c) = *puVar1;
    }
    if (lVar11 != 0) {
      uVar12 = *(undefined8 *)(lVar6 + 0x20);
      uVar10 = *(undefined8 *)(lVar11 + 0x38);
      uVar7 = *(undefined8 *)(lVar8 + 0x48);
      uVar9 = *(undefined8 *)(lVar11 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02c5fa2c to 02d5fa3b has its CatchHandler @ 02c5fe4c */
        FUN_028c272c();
      }
                    /* try { // try from 02c5fa3c to 02d5fa43 has its CatchHandler @ 02c5fe48 */
      _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildRoad_2b63350
                (uVar12,uVar10,uVar7,uVar9);
      return lVar6;
    }
  }
LAB_02c5fa6c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


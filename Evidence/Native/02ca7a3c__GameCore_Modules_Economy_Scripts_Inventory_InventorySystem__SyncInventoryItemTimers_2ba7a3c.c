/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimers
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimers (float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimers
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimers (float
   seconds, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimers_2ba7a3c
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
                    /* catch() { ... } // from try @ 02ca7a0c with catch @ 02ca7a3c */
  puVar3 = PTR_DAT_06072490;
                    /* catch() { ... } // from try @ 02ca79f4 with catch @ 02ca7a40 */
                    /* catch() { ... } // from try @ 02ca79dc with catch @ 02ca7a44 */
                    /* catch() { ... } // from try @ 02ca769c with catch @ 02ca7a48 */
                    /* catch() { ... } // from try @ 02ca76fc with catch @ 02ca7a4c */
                    /* catch() { ... } // from try @ 02ca7a34 with catch @ 02ca7a50 */
                    /* catch() { ... } // from try @ 02ca7648 with catch @ 02ca7a54 */
                    /* catch() { ... } // from try @ 02ca77b4 with catch @ 02ca7a58 */
                    /* catch() { ... } // from try @ 02ca77a8 with catch @ 02ca7a5c */
                    /* catch() { ... } // from try @ 02ca7798 with catch @ 02ca7a60 */
                    /* catch() { ... } // from try @ 02ca773c with catch @ 02ca7a64 */
                    /* catch() { ... } // from try @ 02ca7678 with catch @ 02ca7a68 */
  if ((bRam000000000646ef20 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ca7a24 with catch @ 02ca7a6c */
                    /* catch() { ... } // from try @ 02ca764c with catch @ 02ca7a70 */
                    /* catch() { ... } // from try @ 02ca7a20 with catch @ 02ca7a74 */
    FUN_028c25b8(PTR_DAT_060724b0);
                    /* catch() { ... } // from try @ 02ca77d4 with catch @ 02ca7a78 */
                    /* catch() { ... } // from try @ 02ca7780 with catch @ 02ca7a7c
                       catch() { ... } // from try @ 02ca7a30 with catch @ 02ca7a7c */
                    /* catch() { ... } // from try @ 02ca7898 with catch @ 02ca7a80 */
    FUN_028c25b8(PTR_DAT_06072470);
                    /* catch() { ... } // from try @ 02ca7760 with catch @ 02ca7a84
                       catch() { ... } // from try @ 02ca7a28 with catch @ 02ca7a84 */
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02ca7a9c to 02da7ab3 has its CatchHandler @ 02ca7b90 */
    FUN_028c25b8(PTR_DAT_06081238);
    FUN_028c25b8(PTR_DAT_06072498);
                    /* try { // try from 02ca7ab4 to 02da7b7f has its CatchHandler @ 02ca7588 */
    FUN_028c25b8(PTR_DAT_06075568);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ef20 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
    uStack_78 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_78,*(undefined4 *)(lVar6 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_78 != '\0') && (0 < uStack_78._4_4_)) {
                    /* try { // try from 02ca7b80 to 02da7b8f has its CatchHandler @ 02ca7b90 */
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02ca7a9c with catch @ 02ca7b90
                       catch() { ... } // from try @ 02ca7b80 with catch @ 02ca7b90 */
      if (cRam000000000646d87e == '\0') {
                    /* try { // try from 02ca7b94 to 02da7b97 has its CatchHandler @ 02ca7ba0 */
                    /* try { // try from 02ca7b98 to 02da7ba3 has its CatchHandler @ 02ca7588 */
        FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02ca7b94 with catch @ 02ca7ba0 */
        cRam000000000646d87e = '\x01';
      }
      lVar6 = *(long *)puVar3;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar3;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
      if ((lVar6 == 0) || (lVar6 = *(long *)(lVar6 + 0x18), lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,lVar6,*(undefined8 *)PTR_DAT_06072498);
      puVar4 = PTR_DAT_06081238;
      puVar2 = PTR_DAT_06072470;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      plStack_50 = plStack_68;
      while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_60,*(undefined8 *)puVar2), plVar5 = plStack_50,
            (uVar7 & 1) != 0) {
        if (plStack_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        auVar8 = (**(code **)(*plStack_50 + 0x188))(plStack_50,*(undefined8 *)(*plStack_50 + 400));
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUnlocked_2ba7d9c
                          (auVar8._0_8_,auVar8._8_8_);
        if ((uVar7 & 1) != 0) {
          bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
          if ((*(byte *)(*plVar5 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar4)) {
                    /* try { // try from 02ca7c84 to 02da7d6b has its CatchHandler @ 02ca7c84
                       catch() { ... } // from try @ 02ca7c84 with catch @ 02ca7c84
                       catch() { ... } // from try @ 02ca8054 with catch @ 02ca7c84
                       catch() { ... } // from try @ 02ca8168 with catch @ 02ca7c84
                       catch() { ... } // from try @ 02ca81dc with catch @ 02ca7c84
                       catch() { ... } // from try @ 02ca82c0 with catch @ 02ca7c84 */
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetClampedSeconds_2ba7e84
                      (param_1,plVar5);
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer_2ba81b4
                      (plVar5);
          }
          else {
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetClampedSeconds_2ba7e84
                      (param_1,plVar5);
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer_2ba8070
                      (plVar5);
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)PTR_DAT_060724b0);
    }
  }
  return;
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$AddPendingRescueRewards
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__AddPendingRescueRewards (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_Collections_Generic_List_InventoryItem__o* items, bool hideOnIndicators, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$AddPendingRescueRewards
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__AddPendingRescueRewards
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   System_Collections_Generic_List_InventoryItem__o* items, bool hideOnIndicators, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__AddPendingRescueRewards_29d4610
               (long param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
                    /* try { // try from 02ad4618 to 02bd4657 has its CatchHandler @ 02ad41bc */
  if ((bRam000000000646df92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_060778c0);
                    /* try { // try from 02ad4658 to 02bd465f has its CatchHandler @ 02ad46b4 */
    FUN_028c25b8(PTR_DAT_06072810);
    bRam000000000646df92 = 1;
  }
                    /* try { // try from 02ad4670 to 02bd467b has its CatchHandler @ 02ad46b0 */
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
    plVar10 = (long *)(param_1 + 0xe0);
    lVar6 = *plVar10;
    if (lVar6 == 0) {
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060727f8);
                    /* try { // try from 02ad469c to 02bd469f has its CatchHandler @ 02ad46d8 */
      _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar6,0);
                    /* try { // try from 02ad46a0 to 02bd46a3 has its CatchHandler @ 02ad46e8 */
                    /* try { // try from 02ad46a4 to 02bd46a7 has its CatchHandler @ 02ad46f4 */
                    /* try { // try from 02ad46a8 to 02bd46ab has its CatchHandler @ 02ad46e0 */
                    /* try { // try from 02ad46ac to 02bd46af has its CatchHandler @ 02ad46dc */
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072810);
                    /* catch() { ... } // from try @ 02ad4670 with catch @ 02ad46b0
                       try { // try from 02ad46b0 to 02bd470b has its CatchHandler @ 02ad41bc */
                    /* catch() { ... } // from try @ 02ad4658 with catch @ 02ad46b4 */
                    /* catch() { ... } // from try @ 02ad4400 with catch @ 02ad46b8 */
                    /* catch() { ... } // from try @ 02ad4354 with catch @ 02ad46bc */
                    /* catch() { ... } // from try @ 02ad458c with catch @ 02ad46c0 */
      System_Collections_Generic_List_object____ctor_35b2fbc(uVar7,*(undefined8 *)PTR_DAT_06072808);
                    /* catch() { ... } // from try @ 02ad4358 with catch @ 02ad46c4 */
      if (lVar6 == 0) {
LAB_02ad4724:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ad4724 to 02bd475b has its CatchHandler @ 02ad41bc */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 02ad42c0 with catch @ 02ad46c8 */
                    /* catch() { ... } // from try @ 02ad4408 with catch @ 02ad46cc */
      *(undefined8 *)(lVar6 + 0x18) = uVar7;
                    /* catch() { ... } // from try @ 02ad43d0 with catch @ 02ad46d0 */
                    /* catch() { ... } // from try @ 02ad4380 with catch @ 02ad46d4 */
      thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),uVar7);
                    /* catch() { ... } // from try @ 02ad469c with catch @ 02ad46d8 */
                    /* catch() { ... } // from try @ 02ad45d8 with catch @ 02ad46dc
                       catch() { ... } // from try @ 02ad46ac with catch @ 02ad46dc */
                    /* catch() { ... } // from try @ 02ad430c with catch @ 02ad46e0
                       catch() { ... } // from try @ 02ad46a8 with catch @ 02ad46e0 */
      *plVar10 = lVar6;
                    /* catch() { ... } // from try @ 02ad4368 with catch @ 02ad46e4 */
      thunk_FUN_028d9024(plVar10,lVar6);
                    /* catch() { ... } // from try @ 02ad4570 with catch @ 02ad46e8
                       catch() { ... } // from try @ 02ad46a0 with catch @ 02ad46e8 */
      lVar6 = *plVar10;
                    /* catch() { ... } // from try @ 02ad4428 with catch @ 02ad46ec */
      if (lVar6 == 0) goto LAB_02ad4724;
    }
                    /* catch() { ... } // from try @ 02ad44e4 with catch @ 02ad46f0
                       catch() { ... } // from try @ 02ad460c with catch @ 02ad46f0 */
                    /* catch() { ... } // from try @ 02ad43a4 with catch @ 02ad46f4
                       catch() { ... } // from try @ 02ad46a4 with catch @ 02ad46f4 */
    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItems_2ba267c(lVar6,param_2,0)
    ;
    if ((param_3 & 1) != 0) {
      if ((bRam000000000646df93 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060747a0);
        FUN_028c25b8(PTR_DAT_060747a8);
        FUN_028c25b8(PTR_DAT_060747b0);
        FUN_028c25b8(PTR_DAT_06075d08);
        FUN_028c25b8(PTR_DAT_06072490);
        FUN_028c25b8(PTR_DAT_060747b8);
        FUN_028c25b8(PTR_DAT_06070fe0);
        bRam000000000646df93 = 1;
      }
      puVar5 = PTR_DAT_06075d08;
      puVar4 = PTR_DAT_060747a8;
      puVar3 = PTR_DAT_060747a0;
      puVar2 = PTR_DAT_06072490;
      puVar1 = PTR_DAT_06070fe0;
      uStack_60 = 0;
      uStack_58 = 0;
      lStack_50 = 0;
      if (param_2 != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_78,param_2,*(undefined8 *)PTR_DAT_060747b8);
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        lStack_50 = lStack_68;
        while( true ) {
          do {
            do {
              uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_60,*(undefined8 *)puVar4);
              lVar6 = lStack_50;
              if ((uVar8 & 1) == 0) {
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_60,*(undefined8 *)puVar3);
                return;
              }
              if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsHiddenOnIndicators_29d4948
                                (lVar6);
            } while ((uVar8 & 1) == 0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba8b88
                      (lVar6,0);
            lVar9 = *(long *)puVar1;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar1;
            }
            lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x60);
          } while (lVar9 == 0);
          if (lVar6 == 0) break;
          auVar11 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                              (lVar6,0);
          (**(code **)(lVar9 + 0x18))
                    (*(undefined8 *)(lVar9 + 0x40),auVar11._0_8_,auVar11._8_8_,
                     *(undefined8 *)(lVar9 + 0x28));
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


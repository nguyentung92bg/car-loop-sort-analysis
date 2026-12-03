/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RevealRescueRewardsOnIndicators
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealRescueRewardsOnIndicators (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RevealRescueRewardsOnIndicators
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealRescueRewardsOnIndicators
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealRescueRewardsOnIndicators_29d4360
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
                    /* try { // try from 02ad4368 to 02bd437f has its CatchHandler @ 02ad46e4 */
                    /* try { // try from 02ad4380 to 02bd4387 has its CatchHandler @ 02ad46d4 */
  if ((bRam000000000646df94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
                    /* try { // try from 02ad43a4 to 02bd43c3 has its CatchHandler @ 02ad46f4 */
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060747b8);
                    /* try { // try from 02ad43d0 to 02bd43e3 has its CatchHandler @ 02ad46d0 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df94 = 1;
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
                    /* try { // try from 02ad4400 to 02bd4403 has its CatchHandler @ 02ad46b8 */
                    /* try { // try from 02ad4408 to 02bd4413 has its CatchHandler @ 02ad46cc */
                    /* try { // try from 02ad4428 to 02bd44d3 has its CatchHandler @ 02ad46ec */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,param_2,*(undefined8 *)PTR_DAT_060747b8);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    lStack_50 = lStack_68;
    while( true ) {
      do {
        do {
          uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_60,*(undefined8 *)puVar4);
          lVar6 = lStack_50;
          if ((uVar7 & 1) == 0) {
                    /* try { // try from 02ad44e4 to 02bd4563 has its CatchHandler @ 02ad46f0 */
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_60,*(undefined8 *)puVar3);
            return;
          }
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsHiddenOnIndicators_29d4948
                            (lVar6);
        } while ((uVar7 & 1) == 0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem_2ba8c0c
                  (lVar6,0);
        lVar8 = *(long *)puVar1;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar1;
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x60);
      } while (lVar8 == 0);
      if (lVar6 == 0) break;
      auVar9 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                         (lVar6,0);
      (**(code **)(lVar8 + 0x18))
                (*(undefined8 *)(lVar8 + 0x40),auVar9._0_8_,auVar9._8_8_,
                 *(undefined8 *)(lVar8 + 0x28));
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


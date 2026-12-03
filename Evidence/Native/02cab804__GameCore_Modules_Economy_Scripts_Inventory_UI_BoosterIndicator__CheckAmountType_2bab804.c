/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$CheckAmountType
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckAmountType (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$CheckAmountType
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckAmountType
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckAmountType_2bab804
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
                    /* catch() { ... } // from try @ 02cab6b0 with catch @ 02cab804 */
  puVar1 = PTR_DAT_06072490;
                    /* catch() { ... } // from try @ 02cab684 with catch @ 02cab808 */
                    /* catch() { ... } // from try @ 02cab7f0 with catch @ 02cab80c */
                    /* catch() { ... } // from try @ 02cab7ec with catch @ 02cab810 */
                    /* catch() { ... } // from try @ 02cab440 with catch @ 02cab814 */
                    /* catch() { ... } // from try @ 02cab65c with catch @ 02cab818 */
                    /* catch() { ... } // from try @ 02cab6d0 with catch @ 02cab81c */
                    /* catch() { ... } // from try @ 02cab4c8 with catch @ 02cab820
                       catch() { ... } // from try @ 02cab7f4 with catch @ 02cab820 */
                    /* catch() { ... } // from try @ 02cab494 with catch @ 02cab824 */
  if ((bRam000000000646ef58 & 1) == 0) {
                    /* catch() { ... } // from try @ 02cab7e8 with catch @ 02cab828 */
                    /* catch() { ... } // from try @ 02cab46c with catch @ 02cab82c */
                    /* catch() { ... } // from try @ 02cab3dc with catch @ 02cab830 */
    FUN_028c25b8(PTR_DAT_060812a0);
                    /* catch() { ... } // from try @ 02cab460 with catch @ 02cab834
                       catch() { ... } // from try @ 02cab7e4 with catch @ 02cab834 */
                    /* catch() { ... } // from try @ 02cab3d0 with catch @ 02cab838
                       catch() { ... } // from try @ 02cab7e0 with catch @ 02cab838 */
                    /* catch() { ... } // from try @ 02cab3c0 with catch @ 02cab83c */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02cab3b4 with catch @ 02cab840
                       catch() { ... } // from try @ 02cab7dc with catch @ 02cab840 */
                    /* catch() { ... } // from try @ 02cab7d0 with catch @ 02cab844 */
    bRam000000000646ef58 = 1;
  }
  puVar2 = PTR_DAT_060812a0;
                    /* catch() { ... } // from try @ 02cab50c with catch @ 02cab848 */
                    /* catch() { ... } // from try @ 02cab7cc with catch @ 02cab84c */
                    /* catch() { ... } // from try @ 02cab2d8 with catch @ 02cab850
                       catch() { ... } // from try @ 02cab384 with catch @ 02cab850 */
                    /* catch() { ... } // from try @ 02cab3a8 with catch @ 02cab854 */
                    /* catch() { ... } // from try @ 02cab398 with catch @ 02cab858 */
                    /* catch() { ... } // from try @ 02cab308 with catch @ 02cab85c
                       catch() { ... } // from try @ 02cab424 with catch @ 02cab85c
                       catch() { ... } // from try @ 02cab4e8 with catch @ 02cab85c
                       catch() { ... } // from try @ 02cab640 with catch @ 02cab85c */
                    /* catch() { ... } // from try @ 02cab290 with catch @ 02cab860
                       catch() { ... } // from try @ 02cab7d8 with catch @ 02cab860 */
  uVar3 = (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
                    /* catch() { ... } // from try @ 02cab284 with catch @ 02cab864
                       catch() { ... } // from try @ 02cab7d4 with catch @ 02cab864 */
                    /* catch() { ... } // from try @ 02cab278 with catch @ 02cab868 */
                    /* catch() { ... } // from try @ 02cab7c0 with catch @ 02cab86c */
  auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                     (param_1);
                    /* catch() { ... } // from try @ 02cab4f8 with catch @ 02cab870
                       catch() { ... } // from try @ 02cab7c8 with catch @ 02cab870 */
                    /* catch() { ... } // from try @ 02cab264 with catch @ 02cab874
                       catch() { ... } // from try @ 02cab7c4 with catch @ 02cab874 */
                    /* catch() { ... } // from try @ 02cab524 with catch @ 02cab878 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02cab890 to 02dab8a7 has its CatchHandler @ 02cab984 */
  plVar4 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                             (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)puVar2);
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 02cab8a8 to 02dab973 has its CatchHandler @ 02cab174 */
    uVar5 = (**(code **)(*plVar4 + 0x1b8))(plVar4,0,uVar3 & 1,*(undefined8 *)(*plVar4 + 0x1c0));
    _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon_2bab8fc
              (param_1,uVar5);
    (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
                    /* WARNING: Could not recover jumptable at 0x02cab8f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x328))(param_1,uVar3 & 1,*(undefined8 *)(*param_1 + 0x330));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$CreateCurrencyObject
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__CreateCurrencyObject (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$CreateCurrencyObject
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__CreateCurrencyObject
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t amount, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__CreateCurrencyObject_28f8244
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  puVar3 = PTR_DAT_060723e8;
  puVar2 = PTR_DAT_060723e0;
  if ((bRam000000000646d786 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060723f0);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646d786 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 029f82d8 to 02af83b3 has its CatchHandler @ 029f83d0 */
  _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba4708
            (uVar4,param_2,param_3,0,param_4,0);
  lVar9 = **(long **)(*(long *)puVar3 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar10 = *puVar6;
    uVar11 = puVar6[1];
    uVar12 = puVar6[2];
    uVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    if (lVar9 != 0) {
      uStack_a0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_c0 = 0;
      uVar4 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                        (uVar10,uVar11,uVar12,0x3f800000,0x437a0000,lVar9,1,uVar4,uVar5,&uStack_b0,
                         &uStack_d0,0);
      lVar9 = *(long *)(param_1 + 0x48);
      if (lVar9 != 0) {
        lVar7 = *(long *)(lVar9 + 0x10);
                    /* try { // try from 029f83b4 to 02af8413 has its CatchHandler @ 029f8088 */
        lVar8 = *(long *)PTR_DAT_060723f0;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar1 = *(uint *)(lVar9 + 0x18);
                    /* catch() { ... } // from try @ 029f80ec with catch @ 029f83cc */
                    /* catch() { ... } // from try @ 029f82d8 with catch @ 029f83d0 */
                    /* catch() { ... } // from try @ 029f81d4 with catch @ 029f83d4 */
          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                    /* catch() { ... } // from try @ 029f8170 with catch @ 029f83d8
                       catch() { ... } // from try @ 029f8238 with catch @ 029f83d8 */
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
            thunk_FUN_028d9024();
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar4,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                      );
          }
                    /* try { // try from 029f841c to 02af847f has its CatchHandler @ 029f841c
                       catch() { ... } // from try @ 029f841c with catch @ 029f841c
                       catch() { ... } // from try @ 029f8748 with catch @ 029f841c */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


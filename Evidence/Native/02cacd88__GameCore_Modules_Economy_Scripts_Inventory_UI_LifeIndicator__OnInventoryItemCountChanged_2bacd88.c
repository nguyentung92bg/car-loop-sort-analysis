/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnInventoryItemCountChanged
void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemCountChanged (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnInventoryItemCountChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemCountChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemCountChanged_2bacd88
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined4 uStack_34;
  
                    /* try { // try from 02cacd98 to 02dace27 has its CatchHandler @ 02cad0a8 */
  if ((bRam000000000646ef6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef6e = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
  puVar1 = PTR_DAT_06072490;
  if (iVar2 == (int)param_2) {
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
                      (param_2,param_3,1);
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
    if (lVar3 == 0) {
LAB_02cacedc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                      ();
    if ((iVar2 == 0) && ((uVar4 & 1) != 0)) {
      bVar6 = true;
    }
    else {
                    /* try { // try from 02cace28 to 02dace2f has its CatchHandler @ 02cad078 */
                    /* try { // try from 02cace30 to 02dace37 has its CatchHandler @ 02cad074 */
                    /* try { // try from 02cace38 to 02dace3f has its CatchHandler @ 02cad070 */
      bVar6 = 0 < iVar2 && (char)param_1[9] != '\0';
    }
                    /* try { // try from 02cace40 to 02dace47 has its CatchHandler @ 02cad06c */
    if ((bool)(char)param_1[9] == bVar6) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
      if (lVar3 == 0) goto LAB_02cacedc;
      uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24
                        ();
                    /* try { // try from 02cace60 to 02dace7f has its CatchHandler @ 02cad09c */
      if ((uVar4 & 1) != 0) {
        _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemTimeChanged_2baca38
                  (param_1,param_2,param_3);
      }
    }
    else {
                    /* try { // try from 02cace80 to 02dacee3 has its CatchHandler @ 02cad0ac */
      (**(code **)(*param_1 + 0x208))(param_1,*(undefined8 *)(*param_1 + 0x210));
      *(bool *)(param_1 + 9) = bVar6;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_34 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                          (param_2,param_3);
    uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetAmountText_2babd04
              (param_1,uVar5);
  }
  return;
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$LoadInventoryData
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__LoadInventoryData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$LoadInventoryData
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__LoadInventoryData (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__LoadInventoryData_2ba53a0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_060811b8;
  if ((bRam000000000646ef13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060811c0);
    FUN_028c25b8(PTR_DAT_060811c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060811d0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_060811b8);
    bRam000000000646ef13 = 1;
  }
  uVar3 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar1,0);
  if ((uVar3 & 1) == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060811c0);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData___ctor_2bb3acc(uVar4,0);
  }
  else {
    uVar4 = UnityEngine_PlayerPrefs__GetString_5862a34(*(undefined8 *)puVar1,0);
                    /* try { // try from 02ca5434 to 02da543b has its CatchHandler @ 02ca58cc */
                    /* try { // try from 02ca5440 to 02da544b has its CatchHandler @ 02ca58c8 */
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
                    /* try { // try from 02ca5460 to 02da5513 has its CatchHandler @ 02ca5904 */
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060811c8);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter___ctor_2bb4fd4
              (lVar6,0);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((lVar6 != 0) &&
       (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar5[4] = lVar6;
    thunk_FUN_028d9024(plVar5 + 4,lVar6);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (uVar4,plVar5,*(undefined8 *)PTR_DAT_060811d0);
  }
  puVar1 = PTR_DAT_06072490;
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646ef9a == '\0') {
                    /* try { // try from 02ca5520 to 02da55a7 has its CatchHandler @ 02ca5918 */
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646ef9a = '\x01';
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar8 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x20);
  *puVar8 = uVar4;
  thunk_FUN_028d9024(puVar8,uVar4);
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ValidateInternalInventoryData_2ba557c
            ();
  puVar1 = PTR_DAT_06072770;
  if ((bRam000000000646ef8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e68);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef8d = 1;
  }
  puVar2 = PTR_DAT_06072490;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06080e68;
  auVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_object__3163f00
                    (auVar10._0_8_,auVar10._8_8_,*(undefined8 *)puVar1);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x2c) == 0)) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ef9b == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646ef9b = '\x01';
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    if (**(long **)(lVar7 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                      (**(long **)(lVar7 + 0xb8),auVar10._0_8_,auVar10._8_8_,0);
    if (lVar7 == 0) {
      uVar9 = 5;
    }
    else {
      uVar9 = *(undefined4 *)(lVar7 + 0x18);
    }
    *(undefined4 *)(lVar6 + 0x2c) = uVar9;
  }
  return;
}


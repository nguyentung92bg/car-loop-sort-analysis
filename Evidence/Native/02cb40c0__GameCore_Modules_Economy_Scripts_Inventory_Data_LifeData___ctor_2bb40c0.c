/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor_2bb40c0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  ulong uStack_48;
  
  puVar5 = PTR_DAT_06081450;
  puVar4 = PTR_DAT_06081448;
  puVar3 = PTR_DAT_06072490;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
  if ((bRam000000000646efb9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06081448);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06081450);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02cb416c to 02db4227 has its CatchHandler @ 02cb4574 */
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646efb9 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_int____ctor_358ace8(uVar6,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar6);
  System_Object___ctor_4ef61b4(param_1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646ef9b == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646ef9b = '\x01';
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  lVar7 = **(long **)(lVar7 + 0xb8);
  if (lVar7 != 0) {
                    /* try { // try from 02cb4228 to 02db42e7 has its CatchHandler @ 02cb3c0c */
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
    lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                      (lVar7,auVar9._0_8_,auVar9._8_8_);
    if (lVar7 != 0) {
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_48,*(undefined4 *)(lVar7 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      goto LAB_02cb4290;
    }
  }
  uStack_48 = 0;
LAB_02cb4290:
  uVar8 = 5;
  if ((uStack_48 & 0xff) != 0) {
    uVar8 = (undefined4)(uStack_48 >> 0x20);
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar8;
  return;
}


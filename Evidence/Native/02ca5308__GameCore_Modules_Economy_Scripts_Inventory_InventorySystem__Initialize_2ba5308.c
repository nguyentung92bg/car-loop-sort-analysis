/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$Initialize
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__Initialize (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$Initialize
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__Initialize (const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__Initialize_2ba5308(void)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_060811b0;
  if ((bRam000000000646ef12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060811b0);
    bRam000000000646ef12 = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_80,0);
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  uStack_40 = uStack_68;
  uStack_48 = uStack_70;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_InventorySystem__Initialize_d__23__30ee2c4
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
                    /* try { // try from 02ca539c to 02da5433 has its CatchHandler @ 02ca5918 */
  return;
}


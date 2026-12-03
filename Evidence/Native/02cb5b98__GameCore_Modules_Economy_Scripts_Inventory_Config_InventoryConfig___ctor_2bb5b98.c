/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig___ctor_2bb5b98
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02cb5b98 to 02db5b9b has its CatchHandler @ 02cb5ba0 */
  puVar2 = PTR_DAT_06081788;
                    /* try { // try from 02cb5b9c to 02db5bbf has its CatchHandler @ 02cb5ab0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb5b98 with catch @ 02cb5ba0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb5b70 with catch @ 02cb5ba4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb5b50 with catch @ 02cb5ba8
                        */
  if ((bRam000000000646efcc & 1) == 0) {
                    /* try { // try from 02cb5bc0 to 02db5bc3 has its CatchHandler @ 02cb5bec */
    FUN_028c25b8(PTR_DAT_06081788);
                    /* try { // try from 02cb5bc4 to 02db5bfb has its CatchHandler @ 02cb5ab0 */
    bRam000000000646efcc = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}


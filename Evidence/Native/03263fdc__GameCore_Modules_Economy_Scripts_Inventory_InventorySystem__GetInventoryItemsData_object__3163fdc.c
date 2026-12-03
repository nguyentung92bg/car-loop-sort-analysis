/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemsData<object>
System_Collections_Generic_IEnumerable_T__o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemsData_object_ (const MethodInfo_3163FDC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemsData<object>
   System_Collections_Generic_IEnumerable_T__o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemsData_object_ (const
   MethodInfo_3163FDC* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemsData_object__3163fdc
          (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x38);
                    /* try { // try from 03263fe8 to 03363ff3 has its CatchHandler @ 0326412c */
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_1);
    plVar2 = *(long **)(param_1 + 0x38);
  }
                    /* try { // try from 03264000 to 0336400b has its CatchHandler @ 0326423c */
  if ((*(byte *)(*plVar2 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  uVar1 = thunk_FUN_0287a350();
                    /* try { // try from 0326400c to 03364017 has its CatchHandler @ 0326420c */
                    /* try { // try from 03264018 to 03364023 has its CatchHandler @ 03264208 */
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemsData_d__49_object____ctor_4739ddc
            (uVar1,0xfffffffe,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8));
                    /* try { // try from 03264024 to 0336402f has its CatchHandler @ 032641c8 */
  return uVar1;
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryInternalDataConverter$$CanConvert
bool _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__CanConvert (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryInternalDataConverter$$CanConvert
   bool 
   _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__CanConvert
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter_o*
   __this, System_Type_o* objectType, const MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__CanConvert_2bb4a4c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_060816a0;
  puVar1 = PTR_DAT_0606ecf8;
                    /* try { // try from 02cb4a60 to 02db4a6f has its CatchHandler @ 02cb4a70 */
                    /* catch() { ... } // from try @ 02cb4974 with catch @ 02cb4a70
                       catch() { ... } // from try @ 02cb4a60 with catch @ 02cb4a70 */
                    /* try { // try from 02cb4a74 to 02db4a77 has its CatchHandler @ 02cb4a80 */
  if ((bRam000000000646efc1 & 1) == 0) {
                    /* try { // try from 02cb4a78 to 02db4a83 has its CatchHandler @ 02cb4898 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cb4a74 with catch @ 02cb4a80
                        */
    FUN_028c25b8(PTR_DAT_060816a0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02cb4a90 to 02db4aef has its CatchHandler @ 02cb4a90
                       catch() { ... } // from try @ 02cb4a90 with catch @ 02cb4a90
                       catch() { ... } // from try @ 02cb4b54 with catch @ 02cb4a90
                       catch() { ... } // from try @ 02cb4c2c with catch @ 02cb4a90
                       catch() { ... } // from try @ 02cb4d10 with catch @ 02cb4a90 */
    bRam000000000646efc1 = 1;
  }
  uVar4 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
  return param_2 == lVar3;
}


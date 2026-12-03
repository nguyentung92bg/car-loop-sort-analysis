/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryInternalDataConverter$$WriteJson
void _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__WriteJson (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter_o* __this, Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryInternalDataConverter$$WriteJson
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__WriteJson
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter_o*
   __this, Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter__WriteJson_2bb4ad4
               (undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_060816a8;
                    /* try { // try from 02cb4af0 to 02db4af7 has its CatchHandler @ 02cb4bf8 */
  if ((bRam000000000646efc2 & 1) == 0) {
                    /* try { // try from 02cb4b08 to 02db4b53 has its CatchHandler @ 02cb4bfc */
    FUN_028c25b8(PTR_DAT_060816b0);
    FUN_028c25b8(PTR_DAT_060816b8);
    FUN_028c25b8(PTR_DAT_06081618);
    FUN_028c25b8(PTR_DAT_06075cf0);
    FUN_028c25b8(PTR_DAT_060816c0);
    FUN_028c25b8(PTR_DAT_060816a8);
    bRam000000000646efc2 = 1;
  }
                    /* try { // try from 02cb4b54 to 02db4c13 has its CatchHandler @ 02cb4a90 */
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06081618 + 0x130);
    if ((*(byte *)(*param_3 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06081618))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_3);
    }
  }
  if (lVar5 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar6 = **(undefined8 **)(lVar3 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075cf0);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_060816c0,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb4af0 with catch @ 02cb4bf8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb4b08 with catch @ 02cb4bfc
                        */
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar5;
    thunk_FUN_028d9024(plVar4,lVar5);
  }
                    /* try { // try from 02cb4c14 to 02db4c2b has its CatchHandler @ 02cb4d08 */
                    /* try { // try from 02cb4c2c to 02db4cf7 has its CatchHandler @ 02cb4a90 */
  if (((param_3 != (long *)0x0) &&
      (lVar3 = System_Collections_Generic_List_object___FindAll_35b3f00
                         (param_3,lVar5,*(undefined8 *)PTR_DAT_060816b0), lVar3 != 0)) &&
     (uVar6 = System_Collections_Generic_List_object___ToArray_35b54d8
                        (lVar3,*(undefined8 *)PTR_DAT_060816b8), param_4 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x050441e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_4 + 0x378))(param_4,param_2,uVar6,0,*(undefined8 *)(*param_4 + 0x380));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


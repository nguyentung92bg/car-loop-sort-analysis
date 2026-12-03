/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.CustomDetailsConverter$$ReadJson
Il2CppObject* _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__ReadJson (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.CustomDetailsConverter$$ReadJson
   Il2CppObject*
   _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__ReadJson
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__ReadJson_2bb46b0
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_06073f28;
                    /* try { // try from 02cb46b4 to 02db46b7 has its CatchHandler @ 02cb4764 */
                    /* try { // try from 02cb46b8 to 02db475f has its CatchHandler @ 02cb46a0 */
  if ((bRam000000000646efbe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081668);
    FUN_028c25b8(PTR_DAT_06081670);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06074b68);
    bRam000000000646efbe = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210));
    if (iVar2 != 1) {
      return 0;
    }
                    /* try { // try from 02cb4760 to 02db4763 has its CatchHandler @ 02cb4764 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb46b4 with catch @ 02cb4764
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02cb4760 with catch @ 02cb4764
                       try { // try from 02cb4764 to 02db477b has its CatchHandler @ 02cb46a0 */
    lVar5 = (**(code **)(*plVar4 + 0x228))
                      (plVar4,*(undefined8 *)PTR_DAT_06074b68,*(undefined8 *)(*plVar4 + 0x230));
                    /* try { // try from 02cb477c to 02db4793 has its CatchHandler @ 02cb4878 */
    uVar3 = 0;
    if (lVar5 != 0) {
      uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar5,*(undefined8 *)PTR_DAT_06081670);
    }
    if (param_1 != (long *)0x0) {
                    /* try { // try from 02cb4794 to 02db4867 has its CatchHandler @ 02cb46a0 */
      *(undefined4 *)(param_1 + 2) = uVar3;
      plVar4 = (long *)Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
      uVar8 = *(undefined8 *)PTR_DAT_06081668;
      if (plVar4 != (long *)0x0) {
        iVar2 = (**(code **)(*plVar4 + 0x188))
                          (plVar4,*(undefined8 *)(*plVar4 + 400),param_3,param_4);
        if (iVar2 == 0xb) {
          lVar5 = 0;
        }
        else {
          lVar5 = (**(code **)(*param_1 + 0x1c8))(param_1,param_3,*(undefined8 *)(*param_1 + 0x1d0))
          ;
          if (lVar5 == 0) {
            thunk_FUN_0284d920(PTR_DAT_060978a8);
            uVar6 = thunk_FUN_0287a350();
            uVar7 = thunk_FUN_0284d920(PTR_DAT_06099890);
            Newtonsoft_Json_JsonSerializationException___ctor_4f41dd0(uVar6,uVar7,0);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar6,uVar8);
          }
          if (param_5 == 0) goto LAB_0471080c;
          Newtonsoft_Json_JsonSerializer__Populate_4f3cfdc(param_5,plVar4,lVar5,0);
        }
        return lVar5;
      }
LAB_0471080c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


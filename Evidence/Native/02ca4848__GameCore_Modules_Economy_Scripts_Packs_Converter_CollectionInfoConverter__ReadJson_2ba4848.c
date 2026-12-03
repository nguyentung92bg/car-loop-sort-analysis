/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$ReadJson
Il2CppObject* _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__ReadJson (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$ReadJson
   Il2CppObject* _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__ReadJson
   (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__ReadJson_2ba4848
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
                    /* try { // try from 02ca484c to 02da4913 has its CatchHandler @ 02ca484c
                       catch() { ... } // from try @ 02ca484c with catch @ 02ca484c
                       catch() { ... } // from try @ 02ca4d1c with catch @ 02ca484c
                       catch() { ... } // from try @ 02ca4e30 with catch @ 02ca484c
                       catch() { ... } // from try @ 02ca4ec4 with catch @ 02ca484c
                       catch() { ... } // from try @ 02ca4fa8 with catch @ 02ca484c */
  if ((bRam000000000646ef02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081138);
    FUN_028c25b8(PTR_DAT_06081140);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06073d30);
    bRam000000000646ef02 = 1;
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
    lVar5 = (**(code **)(*plVar4 + 0x228))
                      (plVar4,*(undefined8 *)PTR_DAT_06073d30,*(undefined8 *)(*plVar4 + 0x230));
                    /* try { // try from 02ca4914 to 02da4923 has its CatchHandler @ 02ca4e68 */
    uVar3 = 0;
    if (lVar5 != 0) {
      uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar5,*(undefined8 *)PTR_DAT_06081140);
    }
                    /* try { // try from 02ca4928 to 02da4933 has its CatchHandler @ 02ca4e58 */
    if (param_1 != (long *)0x0) {
      *(undefined4 *)(param_1 + 2) = uVar3;
      plVar4 = (long *)Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
                    /* try { // try from 02ca494c to 02da496b has its CatchHandler @ 02ca4e80 */
      uVar8 = *(undefined8 *)PTR_DAT_06081138;
                    /* try { // try from 02ca496c to 02da49e7 has its CatchHandler @ 02ca4e94 */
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


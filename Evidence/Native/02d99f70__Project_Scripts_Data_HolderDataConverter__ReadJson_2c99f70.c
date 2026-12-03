/* IL2CPP: _Project.Scripts.Data.HolderDataConverter$$ReadJson
Il2CppObject* _Project_Scripts_Data_HolderDataConverter__ReadJson (_Project_Scripts_Data_HolderDataConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.HolderDataConverter$$ReadJson
   Il2CppObject* _Project_Scripts_Data_HolderDataConverter__ReadJson
   (_Project_Scripts_Data_HolderDataConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader,
   System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o*
   serializer, const MethodInfo* method); */

long _Project_Scripts_Data_HolderDataConverter__ReadJson_2c99f70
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
                    /* catch() { ... } // from try @ 02d99f50 with catch @ 02d99f80 */
                    /* try { // try from 02d99f90 to 02e99fa3 has its CatchHandler @ 02d9a040 */
                    /* catch() { ... } // from try @ 02d99da8 with catch @ 02d99fa4
                       try { // try from 02d99fa4 to 02e99fe3 has its CatchHandler @ 02d99898 */
  if ((bRam000000000646f7b1 & 1) == 0) {
                    /* catch() { ... } // from try @ 02d99e9c with catch @ 02d99fa8 */
                    /* catch() { ... } // from try @ 02d99ca0 with catch @ 02d99fac */
                    /* catch() { ... } // from try @ 02d99e88 with catch @ 02d99fb0 */
    FUN_028c25b8(PTR_DAT_060875a8);
                    /* catch() { ... } // from try @ 02d99d98 with catch @ 02d99fb4 */
                    /* catch() { ... } // from try @ 02d99d84 with catch @ 02d99fb8 */
                    /* catch() { ... } // from try @ 02d99c8c with catch @ 02d99fbc */
    FUN_028c25b8(PTR_DAT_060875b0);
                    /* catch() { ... } // from try @ 02d99e94 with catch @ 02d99fc0
                       catch() { ... } // from try @ 02d99eac with catch @ 02d99fc0 */
                    /* catch() { ... } // from try @ 02d99e98 with catch @ 02d99fc4
                       catch() { ... } // from try @ 02d99ea0 with catch @ 02d99fc4 */
                    /* catch() { ... } // from try @ 02d99cc0 with catch @ 02d99fc8 */
    FUN_028c25b8(PTR_DAT_06073f28);
                    /* catch() { ... } // from try @ 02d99d48 with catch @ 02d99fcc */
                    /* catch() { ... } // from try @ 02d99cf8 with catch @ 02d99fd0 */
                    /* catch() { ... } // from try @ 02d99e8c with catch @ 02d99fd4
                       catch() { ... } // from try @ 02d99eb8 with catch @ 02d99fd4 */
    FUN_028c25b8(PTR_DAT_060875b8);
    bRam000000000646f7b1 = 1;
  }
                    /* try { // try from 02d99fe4 to 02e99fe7 has its CatchHandler @ 02d9a014 */
                    /* try { // try from 02d99fe8 to 02e9a023 has its CatchHandler @ 02d99898 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210));
                    /* catch() { ... } // from try @ 02d99fe4 with catch @ 02d9a014 */
    if (iVar2 == 10) {
                    /* try { // try from 02d9a024 to 02e9a02b has its CatchHandler @ 02d9a040 */
                    /* try { // try from 02d9a02c to 02e9a037 has its CatchHandler @ 02d99898 */
      return 0;
    }
                    /* try { // try from 02d9a038 to 02e9a03f has its CatchHandler @ 02d9a040 */
                    /* catch() { ... } // from try @ 02d99e40 with catch @ 02d9a040
                       catch() { ... } // from try @ 02d99f90 with catch @ 02d9a040
                       catch() { ... } // from try @ 02d9a024 with catch @ 02d9a040
                       catch() { ... } // from try @ 02d9a038 with catch @ 02d9a040 */
    lVar5 = Newtonsoft_Json_Linq_JToken__SelectToken_4fa39a0
                      (plVar4,*(undefined8 *)PTR_DAT_060875b8,0);
    uVar3 = 0;
    if (lVar5 != 0) {
      uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar5,*(undefined8 *)PTR_DAT_060875b0);
    }
    if (param_1 != (long *)0x0) {
      *(undefined4 *)(param_1 + 2) = uVar3;
      plVar4 = (long *)Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
      uVar8 = *(undefined8 *)PTR_DAT_060875a8;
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


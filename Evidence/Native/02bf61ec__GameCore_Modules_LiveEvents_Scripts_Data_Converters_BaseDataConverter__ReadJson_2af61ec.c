/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.BaseDataConverter$$ReadJson
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__ReadJson (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.BaseDataConverter$$ReadJson
   Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__ReadJson
   (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__ReadJson_2af61ec
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined4 uStack_44;
  
  puVar2 = PTR_DAT_06073f28;
  if ((bRam000000000646e8f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d898);
    FUN_028c25b8(PTR_DAT_0606ecf0);
                    /* try { // try from 02bf6244 to 02cf624b has its CatchHandler @ 02bf6340 */
    FUN_028c25b8(PTR_DAT_0607d8a0);
                    /* try { // try from 02bf6250 to 02cf625b has its CatchHandler @ 02bf633c */
    FUN_028c25b8(PTR_DAT_0607ca38);
    FUN_028c25b8(PTR_DAT_0607d8a8);
    FUN_028c25b8(PTR_DAT_06073f28);
                    /* try { // try from 02bf6270 to 02cf627b has its CatchHandler @ 02bf634c */
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_0607b9b8);
    bRam000000000646e8f4 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar5 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
                    /* try { // try from 02bf62ac to 02cf62af has its CatchHandler @ 02bf631c */
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 02bf62c8 to 02cf62e3 has its CatchHandler @ 02bf6328 */
    lVar6 = (**(code **)(*plVar5 + 0x228))
                      (plVar5,*(undefined8 *)PTR_DAT_0607b9b8,*(undefined8 *)(*plVar5 + 0x230));
    uVar4 = 0;
    if (lVar6 != 0) {
      uVar4 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar6,*(undefined8 *)PTR_DAT_0607d8a8);
    }
    puVar2 = PTR_DAT_0606ecf8;
                    /* try { // try from 02bf62e4 to 02cf630b has its CatchHandler @ 02bf5fd0 */
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      puVar3 = PTR_DAT_0607ca38;
      puVar1 = PTR_DAT_0606ecf0;
                    /* try { // try from 02bf630c to 02cf630f has its CatchHandler @ 02bf6348 */
      uVar9 = *(undefined8 *)PTR_DAT_0607d8a0;
                    /* try { // try from 02bf6310 to 02cf6313 has its CatchHandler @ 02bf6334 */
                    /* try { // try from 02bf6314 to 02cf6317 has its CatchHandler @ 02bf6340 */
                    /* try { // try from 02bf6318 to 02cf631b has its CatchHandler @ 02bf633c */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02bf60a0 with catch @ 02bf631c
                       catch() { ... } // from try @ 02bf62ac with catch @ 02bf631c
                       try { // try from 02bf631c to 02cf6363 has its CatchHandler @ 02bf5fd0 */
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02bf6180 with catch @ 02bf6320 */
                    /* catch() { ... } // from try @ 02bf6168 with catch @ 02bf6324 */
                    /* catch() { ... } // from try @ 02bf62c8 with catch @ 02bf6328 */
      uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
                    /* catch() { ... } // from try @ 02bf614c with catch @ 02bf632c */
                    /* catch() { ... } // from try @ 02bf60fc with catch @ 02bf6330 */
      uStack_44 = *(undefined4 *)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 02bf6310 with catch @ 02bf6334 */
                    /* catch() { ... } // from try @ 02bf60f0 with catch @ 02bf6338 */
                    /* catch() { ... } // from try @ 02bf6250 with catch @ 02bf633c
                       catch() { ... } // from try @ 02bf6318 with catch @ 02bf633c */
                    /* catch() { ... } // from try @ 02bf6244 with catch @ 02bf6340
                       catch() { ... } // from try @ 02bf6314 with catch @ 02bf6340 */
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_44);
                    /* catch() { ... } // from try @ 02bf6124 with catch @ 02bf6344 */
                    /* catch() { ... } // from try @ 02bf60b0 with catch @ 02bf6348
                       catch() { ... } // from try @ 02bf630c with catch @ 02bf6348 */
                    /* catch() { ... } // from try @ 02bf61c8 with catch @ 02bf634c
                       catch() { ... } // from try @ 02bf6270 with catch @ 02bf634c */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
                    /* try { // try from 02bf6364 to 02cf637b has its CatchHandler @ 02bf63c4 */
      uVar8 = System_Enum__IsDefined_4ee8d60(uVar9,uVar7,0);
      uVar9 = 0;
      if ((uVar8 & 1) != 0) {
                    /* try { // try from 02bf637c to 02cf63b3 has its CatchHandler @ 02bf5fd0 */
        uVar9 = Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar5,0);
        uVar9 = Newtonsoft_Json_Converters_CustomCreationConverter_object___ReadJson_4610780
                          (param_1,uVar9,param_3,param_4,param_5,*(undefined8 *)PTR_DAT_0607d898);
      }
                    /* try { // try from 02bf63b4 to 02cf63c3 has its CatchHandler @ 02bf63c4 */
      return uVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


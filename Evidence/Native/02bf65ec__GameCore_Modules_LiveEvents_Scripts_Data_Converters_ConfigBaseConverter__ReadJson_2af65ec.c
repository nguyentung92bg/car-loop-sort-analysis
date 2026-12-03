/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.ConfigBaseConverter$$ReadJson
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__ReadJson (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.ConfigBaseConverter$$ReadJson
   Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__ReadJson
   (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__ReadJson_2af65ec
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
                    /* try { // try from 02bf65f0 to 02cf65f3 has its CatchHandler @ 02bf6864 */
                    /* try { // try from 02bf65f4 to 02cf65fb has its CatchHandler @ 02bf6878 */
                    /* try { // try from 02bf660c to 02cf6617 has its CatchHandler @ 02bf6868 */
                    /* try { // try from 02bf6620 to 02cf662f has its CatchHandler @ 02bf686c */
  if ((bRam000000000646e8f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d8f8);
    FUN_028c25b8(PTR_DAT_0606ecf0);
                    /* try { // try from 02bf6644 to 02cf664b has its CatchHandler @ 02bf687c */
    FUN_028c25b8(PTR_DAT_0607d8a0);
    FUN_028c25b8(PTR_DAT_0607ca38);
    FUN_028c25b8(PTR_DAT_0607d8a8);
                    /* try { // try from 02bf6664 to 02cf6667 has its CatchHandler @ 02bf6860 */
                    /* try { // try from 02bf6668 to 02cf6677 has its CatchHandler @ 02bf6880 */
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02bf667c to 02cf6687 has its CatchHandler @ 02bf6884 */
    FUN_028c25b8(PTR_DAT_0607b9b8);
    bRam000000000646e8f7 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02bf66a8 to 02cf66bb has its CatchHandler @ 02bf688c */
  plVar5 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
  if (plVar5 != (long *)0x0) {
    lVar6 = (**(code **)(*plVar5 + 0x228))
                      (plVar5,*(undefined8 *)PTR_DAT_0607b9b8,*(undefined8 *)(*plVar5 + 0x230));
                    /* try { // try from 02bf66d0 to 02cf66d7 has its CatchHandler @ 02bf6888 */
    uVar4 = 0;
    if (lVar6 != 0) {
      uVar4 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar6,*(undefined8 *)PTR_DAT_0607d8a8);
    }
    puVar2 = PTR_DAT_0606ecf8;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      puVar3 = PTR_DAT_0607ca38;
      puVar1 = PTR_DAT_0606ecf0;
                    /* try { // try from 02bf6700 to 02cf6783 has its CatchHandler @ 02bf6890 */
      uVar9 = *(undefined8 *)PTR_DAT_0607d8a0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
      uStack_44 = *(undefined4 *)(param_1 + 0x10);
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_44);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar8 = System_Enum__IsDefined_4ee8d60(uVar9,uVar7,0);
      uVar9 = 0;
      if ((uVar8 & 1) != 0) {
        uVar9 = Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar5,0);
                    /* try { // try from 02bf6794 to 02cf679b has its CatchHandler @ 02bf685c */
        uVar9 = Newtonsoft_Json_Converters_CustomCreationConverter_object___ReadJson_4610780
                          (param_1,uVar9,param_3,param_4,param_5,*(undefined8 *)PTR_DAT_0607d8f8);
      }
                    /* try { // try from 02bf67ac to 02cf67b3 has its CatchHandler @ 02bf6858 */
                    /* try { // try from 02bf67b4 to 02cf67ef has its CatchHandler @ 02bf6408 */
      return uVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


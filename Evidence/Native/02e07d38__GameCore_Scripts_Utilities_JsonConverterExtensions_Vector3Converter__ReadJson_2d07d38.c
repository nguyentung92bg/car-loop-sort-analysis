/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector3Converter$$ReadJson
Il2CppObject* _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__ReadJson (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector3Converter$$ReadJson
   Il2CppObject* _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__ReadJson
   (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__ReadJson_2d07d38
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_06073f28;
  if ((bRam000000000646fb04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089978);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_0606f198);
    bRam000000000646fb04 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = Newtonsoft_Json_Linq_JToken__Load_4fa3554(param_2,0);
  if ((lVar2 != 0) &&
     (lVar2 = Newtonsoft_Json_Linq_JToken__ToObject_object__3164c3c
                        (lVar2,param_5,*(undefined8 *)PTR_DAT_06089978), lVar2 != 0)) {
    uStack_40 = *(undefined8 *)(lVar2 + 0x10);
    uStack_38 = *(undefined4 *)(lVar2 + 0x18);
    thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606f198,&uStack_40);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


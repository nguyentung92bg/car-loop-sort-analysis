/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.ColorConverter$$ReadJson
Il2CppObject* _GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter__ReadJson (_GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.ColorConverter$$ReadJson
   Il2CppObject* _GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter__ReadJson
   (_GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter_o* __this,
   Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue,
   Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter__ReadJson_2d07890
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073f28;
  if ((bRam000000000646fafe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089940);
    FUN_028c25b8(PTR_DAT_06089948);
    FUN_028c25b8(PTR_DAT_06073f28);
    bRam000000000646fafe = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = Newtonsoft_Json_Linq_JToken__Load_4fa3554(param_2,0);
  if ((lVar2 != 0) &&
     (lVar2 = Newtonsoft_Json_Linq_JToken__ToObject_object__3164c3c
                        (lVar2,param_5,*(undefined8 *)PTR_DAT_06089948), lVar2 != 0)) {
    uStack_38 = *(undefined8 *)(lVar2 + 0x18);
    uStack_40 = *(undefined8 *)(lVar2 + 0x10);
    thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06089940,&uStack_40);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


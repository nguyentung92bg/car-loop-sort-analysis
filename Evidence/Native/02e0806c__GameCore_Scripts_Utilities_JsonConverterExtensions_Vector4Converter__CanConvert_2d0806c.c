/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector4Converter$$CanConvert
bool _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__CanConvert (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector4Converter$$CanConvert
   bool _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__CanConvert
   (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter_o* __this, System_Type_o*
   objectType, const MethodInfo* method); */

bool _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__CanConvert_2d0806c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_06089998;
  puVar1 = PTR_DAT_0606ecf8;
  if ((bRam000000000646fb08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06089998);
    bRam000000000646fb08 = 1;
  }
  uVar4 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
  return param_2 == lVar3;
}


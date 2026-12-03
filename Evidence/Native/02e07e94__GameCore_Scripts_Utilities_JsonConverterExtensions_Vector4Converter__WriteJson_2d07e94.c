/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector4Converter$$WriteJson
void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__WriteJson (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter_o* __this, Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector4Converter$$WriteJson
   void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__WriteJson
   (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter_o* __this,
   Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value, Newtonsoft_Json_JsonSerializer_o*
   serializer, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter__WriteJson_2d07e94
               (undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646fb06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089988);
    FUN_028c25b8(PTR_DAT_06086cb8);
    bRam000000000646fb06 = 1;
  }
  puVar1 = PTR_DAT_06089988;
  if (param_3 != (long *)0x0) {
    if (*(long *)(*param_3 + 0x40) != *(long *)(*(long *)PTR_DAT_06086cb8 + 0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_3);
    }
    puVar2 = (undefined8 *)thunk_FUN_0287a4a4(param_3);
    uVar5 = puVar2[1];
    uVar4 = *puVar2;
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar3,0);
    *(undefined8 *)(lVar3 + 0x18) = uVar5;
    *(undefined8 *)(lVar3 + 0x10) = uVar4;
    if (param_4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x050441e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_4 + 0x378))(param_4,param_2,lVar3,0,*(undefined8 *)(*param_4 + 0x380));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


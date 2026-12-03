/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector3Converter$$WriteJson
void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__WriteJson (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter_o* __this, Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.JsonConverterExtensions.Vector3Converter$$WriteJson
   void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__WriteJson
   (_GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter_o* __this,
   Newtonsoft_Json_JsonWriter_o* writer, Il2CppObject* value, Newtonsoft_Json_JsonSerializer_o*
   serializer, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector3Converter__WriteJson_2d07c28
               (undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((bRam000000000646fb03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089970);
    FUN_028c25b8(PTR_DAT_0606f198);
    bRam000000000646fb03 = 1;
  }
  puVar1 = PTR_DAT_06089970;
  if (param_3 != (long *)0x0) {
    if (*(long *)(*param_3 + 0x40) != *(long *)(*(long *)PTR_DAT_0606f198 + 0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_3);
    }
    puVar2 = (undefined8 *)thunk_FUN_0287a4a4(param_3);
    uVar4 = *puVar2;
    uVar5 = *(undefined4 *)(puVar2 + 1);
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar3,0);
    *(undefined8 *)(lVar3 + 0x10) = uVar4;
    *(undefined4 *)(lVar3 + 0x18) = uVar5;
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


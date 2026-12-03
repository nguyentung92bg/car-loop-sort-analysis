/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetEnum<Int32Enum>
void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum_Int32Enum_ (System_String_o* key, int32_t value, const MethodInfo_316FA74* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetEnum<Int32Enum>
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum_Int32Enum_ (System_String_o* key, int32_t
   value, const MethodInfo_316FA74* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum_Int32Enum__316fa74
               (undefined8 param_1,undefined4 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uStack_24;
  
  puVar3 = *(undefined8 **)(param_3 + 0x38);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06071070);
    puVar3 = *(undefined8 **)(param_3 + 0x38);
    if (puVar3 == (undefined8 *)0x0) {
      FUN_028afdac(param_3);
      puVar3 = *(undefined8 **)(param_3 + 0x38);
    }
  }
  uStack_24 = param_2;
  uVar2 = thunk_FUN_02879f80(*puVar3,&uStack_24);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  uVar1 = System_Convert__ToInt32_4e35768(uVar2,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(param_1,uVar1,0);
  return;
}


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<Int32Enum>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum_ (System_Enum_o* e, int32_t flag, const MethodInfo_314B664* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<Int32Enum>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum_ (System_Enum_o* e,
   int32_t flag, const MethodInfo_314B664* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
               (undefined8 param_1,undefined4 param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uStack_24;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar1 = System_Convert__ToInt64_4e36110(param_1,0);
  uStack_24 = param_2;
  uVar2 = thunk_FUN_02879f80(**(undefined8 **)(param_3 + 0x38),&uStack_24);
  uVar3 = System_Convert__ToInt64_4e36110(uVar2,0);
  return (uVar3 & (uVar1 ^ 0xffffffffffffffff)) == 0;
}


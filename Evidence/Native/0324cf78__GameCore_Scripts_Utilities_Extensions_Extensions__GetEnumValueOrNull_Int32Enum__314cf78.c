/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetEnumValueOrNull<Int32Enum>
System_Nullable_TEnum__o _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull_Int32Enum_ (System_String_o* value, const MethodInfo_314CF78* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetEnumValueOrNull<Int32Enum>
   System_Nullable_TEnum__o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull_Int32Enum_
   (System_String_o* value, const MethodInfo_314CF78* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull_Int32Enum__314cf78
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  puVar1 = PTR_DAT_0606ecf0;
  uStack_2c = 0;
  if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = System_Enum__TryParse_Int32Enum__31206dc
                    (param_1,&uStack_2c,**(undefined8 **)(param_2 + 0x38));
  if ((uVar2 & 1) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    uStack_30 = uStack_2c;
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x18),&uStack_30);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar2 = System_Enum__IsDefined_4ee8d60(uVar4,uVar3,0);
    if ((uVar2 & 1) != 0) {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_28,uStack_2c,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x28));
      return uStack_28;
    }
  }
  return 0;
}


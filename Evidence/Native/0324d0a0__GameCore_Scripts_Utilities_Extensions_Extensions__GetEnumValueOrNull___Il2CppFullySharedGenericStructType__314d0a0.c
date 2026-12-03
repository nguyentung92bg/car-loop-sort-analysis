/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetEnumValueOrNull<__Il2CppFullySharedGenericStructType>
System_Nullable_TEnum__o _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull___Il2CppFullySharedGenericStructType_ (System_String_o* value, const MethodInfo_314D0A0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$GetEnumValueOrNull<__Il2CppFullySharedGenericStructType>
   System_Nullable_TEnum__o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull___Il2CppFullySharedGenericStructType_
   (System_String_o* value, const MethodInfo_314D0A0* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull___Il2CppFullySharedGenericStructType__314d0a0
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  long lStack_70;
  long lStack_68;
  
  lStack_70 = tpidr_el0;
  lStack_68 = *(long *)(lStack_70 + 0x28);
  puVar3 = *(undefined8 **)(param_3 + 0x38);
  uStack_78 = param_2;
  if (puVar3 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar3 = *(undefined8 **)(param_3 + 0x38);
    if (puVar3 == (undefined8 *)0x0) {
      FUN_028afdac(param_3);
      puVar3 = *(undefined8 **)(param_3 + 0x38);
    }
  }
  uVar7 = (ulong)*(uint *)(puVar3[3] + 0xfc);
  uVar5 = (ulong)*(uint *)(puVar3[4] + 0xfc);
  uVar2 = uVar7 + 0xf & 0x1fffffff0;
  puVar9 = auStack_80 + -uVar2;
  lVar8 = (long)puVar9 - uVar2;
  uVar11 = uVar5 + 0xf & 0x1fffffff0;
  lVar6 = lVar8 - uVar11;
  lVar10 = lVar6 - uVar2;
  func_0x05c86c90(lVar10,0,uVar7);
  lVar12 = lVar10 - uVar11;
  func_0x05c86c90(lVar12,0,uVar5);
  if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
    FUN_028c272c();
    puVar3 = *(undefined8 **)(param_3 + 0x38);
  }
  uVar2 = (**(code **)*puVar3)(param_1,lVar10);
  if ((uVar2 & 1) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x38) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    func_0x05c86c40(puVar9,lVar10,uVar7);
    uVar1 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x18),puVar9);
    if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
    }
    uVar2 = System_Enum__IsDefined_4ee8d60(uVar4,uVar1,0);
    if ((uVar2 & 1) != 0) {
      func_0x05c86c40(puVar9,lVar10,uVar7);
      func_0x05c86c90(lVar6,0,uVar5);
      func_0x05c86c40(lVar8,puVar9,uVar7);
      System_Nullable___Il2CppFullySharedGenericStructType____ctor_37dcc64
                (lVar6,lVar8,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x28));
      goto LAB_0324d2a4;
    }
  }
  func_0x05c86c90(lVar12,0,uVar5);
  func_0x05c86c40(lVar6,lVar12,uVar5);
LAB_0324d2a4:
  func_0x05c86c40(uStack_78,lVar6,uVar5);
  if (*(long *)(lStack_70 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


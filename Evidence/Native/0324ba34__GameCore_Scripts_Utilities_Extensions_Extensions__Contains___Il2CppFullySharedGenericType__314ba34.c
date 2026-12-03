/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<__Il2CppFullySharedGenericType>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType_ (System_Enum_o* e, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o flag, const MethodInfo_314BA34* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<__Il2CppFullySharedGenericType>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType_
   (System_Enum_o* e, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o flag, const
   MethodInfo_314BA34* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType__314ba34
               (undefined8 param_1,undefined8 ****param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)(param_3 + 0x38);
  pppuStack_50 = param_2;
  if (plVar6 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    plVar6 = *(long **)(param_3 + 0x38);
    if (plVar6 == (long *)0x0) {
      FUN_028afdac(param_3);
      plVar6 = *(long **)(param_3 + 0x38);
    }
  }
  uVar1 = *(uint *)(*plVar6 + 0xfc);
  lVar7 = (long)&pppuStack_50 - ((ulong)uVar1 + 0xf & 0x1fffffff0);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = System_Convert__ToInt64_4e36110(param_1,0);
  plVar6 = *(long **)(param_3 + 0x38);
  if (-1 < *(int *)(*plVar6 + 0x28)) {
    param_2 = &pppuStack_50;
  }
  func_0x05c86c40(lVar7,param_2,(ulong)uVar1);
  uVar4 = thunk_FUN_02879f80(*plVar6,lVar7);
  uVar5 = System_Convert__ToInt64_4e36110(uVar4,0);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((uVar5 & (uVar3 ^ 0xffffffffffffffff)) == 0);
}


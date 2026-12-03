/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$TryToChangeType<__Il2CppFullySharedGenericType>
Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o parameter, const MethodInfo_3151FFC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$TryToChangeType<__Il2CppFullySharedGenericType>
   Il2CppObject*
   _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o parameter, const MethodInfo_3151FFC*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType___Il2CppFullySharedGenericType__3151ffc
               (undefined8 ****param_1,long param_2)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 ***pppuStack_60;
  long lStack_58;
  
  lVar2 = tpidr_el0;
  lStack_58 = *(long *)(lVar2 + 0x28);
  plVar8 = *(long **)(param_2 + 0x38);
  pppuStack_60 = param_1;
  if (plVar8 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    plVar8 = *(long **)(param_2 + 0x38);
    if (plVar8 == (long *)0x0) {
      FUN_028afdac(param_2);
      plVar8 = *(long **)(param_2 + 0x38);
    }
  }
  uVar6 = (ulong)*(uint *)(*plVar8 + 0xfc);
  uVar5 = uVar6 + 0xf & 0x1fffffff0;
  lVar3 = (long)&pppuStack_60 - uVar5;
  lVar7 = lVar3 - uVar5;
  ppppuVar1 = param_1;
  if (-1 < *(int *)(*plVar8 + 0x28)) {
    ppppuVar1 = &pppuStack_60;
  }
  func_0x05c86c40(lVar3,ppppuVar1,uVar6);
  lVar3 = thunk_FUN_02879f80(*plVar8,lVar3);
  plVar8 = *(long **)(param_2 + 0x38);
  if (-1 < *(int *)(*plVar8 + 0x28)) {
    param_1 = &pppuStack_60;
  }
  func_0x05c86c40(lVar7,param_1,uVar6);
  uVar5 = FUN_028c2804(*plVar8,lVar7);
  if ((uVar5 & 1) != 0) {
    if ((lVar3 == 0) ||
       (plVar8 = (long *)System_Object__GetType_4ef697c(lVar3,0), plVar8 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = (**(code **)(*plVar8 + 0x598))(plVar8,*(undefined8 *)(*plVar8 + 0x5a0));
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = System_Enum__GetUnderlyingType_4ee7340(plVar8,0);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      lVar3 = System_Convert__ChangeType_4e32cec(lVar3,uVar4,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_58) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


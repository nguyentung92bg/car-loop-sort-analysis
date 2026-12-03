/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetEnum<__Il2CppFullySharedGenericStructType>
void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum___Il2CppFullySharedGenericStructType_ (System_String_o* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o value, const MethodInfo_316FB3C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetEnum<__Il2CppFullySharedGenericStructType>
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum___Il2CppFullySharedGenericStructType_
   (System_String_o* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o value, const
   MethodInfo_316FB3C* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum___Il2CppFullySharedGenericStructType__316fb3c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 auStack_50 [8];
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_3 + 0x38);
  if (plVar5 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06071070);
    plVar5 = *(long **)(param_3 + 0x38);
    if (plVar5 == (long *)0x0) {
      FUN_028afdac(param_3);
      plVar5 = *(long **)(param_3 + 0x38);
    }
  }
  uVar1 = *(uint *)(*plVar5 + 0xfc);
  func_0x05c86c40(auStack_50 + -((ulong)uVar1 + 0xf & 0x1fffffff0),param_2);
  uVar4 = thunk_FUN_02879f80(*plVar5,auStack_50 + -((ulong)uVar1 + 0xf & 0x1fffffff0));
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  uVar3 = System_Convert__ToInt32_4e35768(uVar4,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(param_1,uVar3,0);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


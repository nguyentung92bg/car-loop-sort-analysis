/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target, const MethodInfo_32B581C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target, const MethodInfo_32B581C*
   method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType__32b581c
               (long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_50 [8];
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_3 + 0x38);
  if (lVar3 == 0) {
    FUN_028afdac(param_3);
    lVar3 = *(long *)(param_3 + 0x38);
  }
  uVar4 = (ulong)*(uint *)(*(long *)(lVar3 + 8) + 0xfc);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_Random__Range_58631a8(0,(int)param_1[3],0);
  if (*(uint *)(param_1 + 3) <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  func_0x05c86c40(auStack_50 + -(uVar4 + 0xf & 0x1fffffff0),
                  (long)param_1 + (ulong)*(uint *)(*param_1 + 0x104) * (long)(int)uVar2 + 0x20,uVar4
                 );
  func_0x05c86c40(param_2,auStack_50 + -(uVar4 + 0xf & 0x1fffffff0),uVar4);
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


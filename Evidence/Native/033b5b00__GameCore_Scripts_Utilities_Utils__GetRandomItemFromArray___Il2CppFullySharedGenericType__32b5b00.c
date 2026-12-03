/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* _exceptions, const MethodInfo_32B5B00* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* _exceptions, const
   MethodInfo_32B5B00* method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType__32b5b00
               (long *param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *apuStack_70 [2];
  char acStack_5c [4];
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(param_4 + 0x38);
  if (lVar5 == 0) {
    FUN_028afdac(param_4);
    lVar5 = *(long *)(param_4 + 0x38);
  }
  uVar6 = (ulong)*(uint *)(*(long *)(lVar5 + 8) + 0xfc);
  puVar7 = (undefined8 *)((long)apuStack_70 - (uVar6 + 0xf & 0x1fffffff0));
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (ulong)*(uint *)(param_1 + 3);
  do {
    uVar2 = UnityEngine_Random__Range_58631a8(0,uVar3,0);
    if (*(uint *)(param_1 + 3) <= uVar2) goto LAB_033b5c5c;
    func_0x05c86c40(puVar7,(long)param_1 +
                           (ulong)*(uint *)(*param_1 + 0x104) * (long)(int)uVar2 + 0x20,uVar6);
    apuStack_70[1] = puVar7;
    if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 8) + 0x28)) {
      apuStack_70[1] = (undefined8 *)*puVar7;
    }
    puVar4 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x10);
    apuStack_70[0] = param_2;
    (*(code *)puVar4[2])(*puVar4,puVar4,0,apuStack_70,acStack_5c);
    uVar3 = param_1[3];
  } while (acStack_5c[0] != '\0');
  if (uVar2 < (uint)uVar3) {
    func_0x05c86c40(puVar7,(long)param_1 +
                           (ulong)*(uint *)(*param_1 + 0x104) * (long)(int)uVar2 + 0x20,uVar6);
    func_0x05c86c40(param_3,puVar7,uVar6);
    if (*(long *)(lVar1 + 0x28) != lStack_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_033b5c5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


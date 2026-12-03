/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* target, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* _exceptions, const MethodInfo_32B5F54* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* target,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* _exceptions, const
   MethodInfo_32B5F54* method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType__32b5f54
               (long param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *apuStack_80 [2];
  undefined1 auStack_6c [12];
  
  lVar1 = tpidr_el0;
  auStack_6c._4_8_ = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_4 + 0x38);
  if (lVar4 == 0) {
    FUN_028afdac(param_4);
    lVar4 = *(long *)(param_4 + 0x38);
  }
  uVar5 = (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + 0xfc);
  puVar6 = (undefined8 *)((long)apuStack_80 - (uVar5 + 0xf & 0x1fffffff0));
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = (*(code *)**(undefined8 **)(lVar4 + 8))(param_1);
  uVar2 = UnityEngine_Random__Range_58631a8(0,uVar2,0);
  while( true ) {
    puVar3 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18);
    apuStack_80[0] = (undefined8 *)auStack_6c;
    apuStack_80[1] = puVar6;
    auStack_6c._0_4_ = uVar2;
    (*(code *)puVar3[2])(*puVar3,puVar3,param_1,apuStack_80,puVar6);
    puVar3 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x28);
    apuStack_80[1] = puVar6;
    if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 0x20) + 0x28)) {
      apuStack_80[1] = (undefined8 *)*puVar6;
    }
    apuStack_80[0] = param_2;
    (*(code *)puVar3[2])(*puVar3,puVar3,0,apuStack_80,auStack_6c);
    if (auStack_6c[0] == '\0') break;
    uVar2 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 8))(param_1);
    uVar2 = UnityEngine_Random__Range_58631a8(0,uVar2,0);
  }
  puVar3 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18);
  apuStack_80[0] = (undefined8 *)auStack_6c;
  apuStack_80[1] = puVar6;
  auStack_6c._0_4_ = uVar2;
  (*(code *)puVar3[2])(*puVar3,puVar3,param_1,apuStack_80,puVar6);
  func_0x05c86c40(param_3,puVar6,uVar5);
  if (*(long *)(lVar1 + 0x28) == auStack_6c._4_8_) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


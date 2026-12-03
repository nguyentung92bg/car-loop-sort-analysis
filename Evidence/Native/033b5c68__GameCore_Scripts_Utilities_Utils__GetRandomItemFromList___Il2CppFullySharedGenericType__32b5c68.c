/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* target, const MethodInfo_32B5C68* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* target, const MethodInfo_32B5C68* method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType__32b5c68
               (long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puStack_60;
  long lStack_58;
  undefined4 uStack_4c;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_3 + 0x38);
  if (lVar4 == 0) {
    FUN_028afdac(param_3);
    lVar4 = *(long *)(param_3 + 0x38);
  }
  uVar5 = (ulong)*(uint *)(*(long *)(lVar4 + 0x18) + 0xfc);
  lVar6 = (long)&puStack_60 - (uVar5 + 0xf & 0x1fffffff0);
  if (param_1 != 0) {
    uVar2 = (*(code *)**(undefined8 **)(lVar4 + 8))(param_1);
    uStack_4c = UnityEngine_Random__Range_58631a8(0,uVar2,0);
    puStack_60 = &uStack_4c;
    puVar3 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x10);
    lStack_58 = lVar6;
    (*(code *)puVar3[2])(*puVar3,puVar3,param_1,&puStack_60,lVar6);
    func_0x05c86c40(param_2,lVar6,uVar5);
    if (*(long *)(lVar1 + 0x28) == lStack_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


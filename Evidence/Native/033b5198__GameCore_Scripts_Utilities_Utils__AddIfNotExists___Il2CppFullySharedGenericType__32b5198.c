/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$AddIfNotExists<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Utils__AddIfNotExists___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* _list, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B5198* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$AddIfNotExists<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Utils__AddIfNotExists___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* _list,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B5198* method);
    */

void _GameCore_Scripts_Utilities_Utils__AddIfNotExists___Il2CppFullySharedGenericType__32b5198
               (long param_1,undefined8 *******param_2,long param_3)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *******apppppppuStack_70 [2];
  char acStack_5c [4];
  long lStack_58;
  
  lVar2 = tpidr_el0;
  lStack_58 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(param_3 + 0x38);
  apppppppuStack_70[0] = param_2;
  if (lVar6 == 0) {
    FUN_028afdac(param_3);
    lVar6 = *(long *)(param_3 + 0x38);
  }
  uVar5 = (ulong)*(uint *)(*(long *)(lVar6 + 8) + 0xfc);
  puVar4 = (undefined8 *)((long)apppppppuStack_70 - (uVar5 + 0xf & 0x1fffffff0));
  pppppppuVar1 = param_2;
  if (-1 < *(int *)(*(long *)(lVar6 + 8) + 0x28)) {
    pppppppuVar1 = apppppppuStack_70;
  }
  func_0x05c86c40(puVar4,pppppppuVar1,uVar5);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar3 = *(undefined8 **)(lVar6 + 0x10);
  apppppppuStack_70[1] = (undefined8 *******)puVar4;
  if (-1 < *(int *)(*(long *)(lVar6 + 8) + 0x28)) {
    apppppppuStack_70[1] = (undefined8 *******)*puVar4;
  }
  (*(code *)puVar3[2])(*puVar3,puVar3,param_1,apppppppuStack_70 + 1,acStack_5c);
  if (acStack_5c[0] == '\0') {
    lVar6 = *(long *)(param_3 + 0x38);
    if (-1 < *(int *)(*(long *)(lVar6 + 8) + 0x28)) {
      param_2 = apppppppuStack_70;
    }
    func_0x05c86c40(puVar4,param_2,uVar5);
    puVar3 = *(undefined8 **)(lVar6 + 0x18);
    if (-1 < *(int *)(*(long *)(lVar6 + 8) + 0x28)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    apppppppuStack_70[1] = (undefined8 *******)puVar4;
    (*(code *)puVar3[2])(*puVar3,puVar3,param_1,apppppppuStack_70 + 1,puVar4);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


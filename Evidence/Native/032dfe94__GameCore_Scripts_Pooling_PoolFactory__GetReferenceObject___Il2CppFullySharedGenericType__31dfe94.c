/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo_31DFE94* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo_31DFE94*
   method); */

void _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject___Il2CppFullySharedGenericType__31dfe94
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lStack_60;
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_4 + 0x38);
  if (lVar3 == 0) {
    FUN_028afdac(param_4);
    lVar3 = *(long *)(param_4 + 0x38);
  }
  uVar4 = (ulong)*(uint *)(*(long *)(lVar3 + 8) + 0xfc);
  lVar5 = (long)&lStack_60 - (uVar4 + 0xf & 0x1fffffff0);
  lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(param_1,param_2,0);
  if (lVar3 != 0) {
    puVar2 = (undefined8 *)**(undefined8 **)(param_4 + 0x38);
    lStack_60 = lVar5;
    (*(code *)puVar2[2])(*puVar2,puVar2,lVar3,&lStack_60,lVar5);
    func_0x05c86c40(param_3,lVar5,uVar4);
    if (*(long *)(lVar1 + 0x28) == lStack_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


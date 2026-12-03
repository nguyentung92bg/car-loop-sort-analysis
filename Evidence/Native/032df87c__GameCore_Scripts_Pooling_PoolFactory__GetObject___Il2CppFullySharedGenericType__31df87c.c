/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Pooling_PoolFactory__GetObject___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Transform_o* parent, System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, const MethodInfo_31DF87C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Pooling_PoolFactory__GetObject___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Transform_o* parent,
   System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, const MethodInfo_31DF87C*
   method); */

void _GameCore_Scripts_Pooling_PoolFactory__GetObject___Il2CppFullySharedGenericType__31df87c
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_9 + 0x38);
  uStack_70 = param_8;
  if (plVar5 == (long *)0x0) {
    FUN_028afdac(param_9);
    plVar5 = *(long **)(param_9 + 0x38);
  }
  uVar1 = *(uint *)(*plVar5 + 0xfc);
  uVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  lVar4 = **(long **)(param_9 + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  uVar3 = FUN_028c2740(uVar3,lVar4,(long)&uStack_70 - ((ulong)uVar1 + 0xf & 0x1fffffff0));
  func_0x05c86c40(uStack_70,uVar3,(ulong)uVar1);
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


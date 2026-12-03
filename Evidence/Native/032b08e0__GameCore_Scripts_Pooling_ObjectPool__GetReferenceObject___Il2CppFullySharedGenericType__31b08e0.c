/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$GetReferenceObject<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo_31B08E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$GetReferenceObject<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo_31B08E0* method); */

void _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject___Il2CppFullySharedGenericType__31b08e0
               (long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_50 [8];
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_3 + 0x38);
  if (plVar4 == (long *)0x0) {
    FUN_028afdac(param_3);
    plVar4 = *(long **)(param_3 + 0x38);
  }
  lVar3 = *plVar4;
  uVar1 = *(uint *)(lVar3 + 0xfc);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  uVar5 = FUN_028c2740(uVar5,lVar3,auStack_50 + -((ulong)uVar1 + 0xf & 0x1fffffff0));
  func_0x05c86c40(param_2,uVar5,(ulong)uVar1);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject_290c210(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8();
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


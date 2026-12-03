/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetPool
void _GameCore_Scripts_Pooling_PoolFactory__ResetPool (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetPool
   void _GameCore_Scripts_Pooling_PoolFactory__ResetPool (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, int32_t objectType, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetPool_290c454(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8();
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d84e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cf0);
    FUN_028c25b8(PTR_DAT_06072cf8);
    FUN_028c25b8(PTR_DAT_06072d00);
    FUN_028c25b8(PTR_DAT_06072d08);
    FUN_028c25b8(PTR_DAT_06072d10);
    bRam000000000646d84e = 1;
  }
  puVar3 = PTR_DAT_06072d08;
  puVar2 = PTR_DAT_06072cf8;
  puVar1 = PTR_DAT_06072cf0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(long *)(lVar5 + 0x18) != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_48,*(long *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_06072d10);
    while (uVar4 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_48,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_38,0);
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_48,*(undefined8 *)puVar1);
    if (*(long *)(lVar5 + 0x18) != 0) {
      System_Collections_Generic_HashSet_object___Clear_4ad4094
                (*(long *)(lVar5 + 0x18),*(undefined8 *)puVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


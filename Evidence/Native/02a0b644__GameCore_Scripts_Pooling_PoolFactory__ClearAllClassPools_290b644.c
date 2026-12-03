/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ClearAllClassPools
void _GameCore_Scripts_Pooling_PoolFactory__ClearAllClassPools (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ClearAllClassPools
   void _GameCore_Scripts_Pooling_PoolFactory__ClearAllClassPools
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ClearAllClassPools_290b644(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646d853 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d70);
    FUN_028c25b8(PTR_DAT_06072d20);
    FUN_028c25b8(PTR_DAT_06072d28);
    FUN_028c25b8(PTR_DAT_06072d30);
    FUN_028c25b8(PTR_DAT_06072d38);
    FUN_028c25b8(PTR_DAT_06072d48);
    bRam000000000646d853 = 1;
  }
  puVar3 = PTR_DAT_06072d70;
  puVar2 = PTR_DAT_06072d30;
  puVar1 = PTR_DAT_06072d28;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x28) != 0) {
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_60,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06072d20);
    while (uVar4 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_60,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *(long *)(lStack_48 + 0x28);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
    }
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_60,*(undefined8 *)puVar1);
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Dictionary_object__object___Clear_474e104
              (*(long *)(param_1 + 0x28),*(undefined8 *)puVar3);
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetEntry
void _GameCore_Scripts_Pooling_PoolFactory__ResetEntry (_GameCore_Scripts_Pooling_PoolFactory_ClassPoolEntry_o* entry, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetEntry
   void _GameCore_Scripts_Pooling_PoolFactory__ResetEntry
   (_GameCore_Scripts_Pooling_PoolFactory_ClassPoolEntry_o* entry, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetEntry_290b4d8(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646d852 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d50);
    FUN_028c25b8(PTR_DAT_06072d58);
    FUN_028c25b8(PTR_DAT_06072d60);
    bRam000000000646d852 = 1;
  }
  if ((param_1 != 0) && (*(long *)(param_1 + 0x18) != 0)) {
    if (*(int *)(*(long *)(param_1 + 0x18) + 0x20) != 0) {
      lVar1 = FUN_028c269c(*(undefined8 *)PTR_DAT_06072d60);
      if ((*(long *)(param_1 + 0x18) == 0) ||
         (System_Collections_Generic_HashSet_object___CopyTo_4ad5058
                    (*(long *)(param_1 + 0x18),lVar1,*(undefined8 *)PTR_DAT_06072d50), lVar1 == 0))
      goto LAB_02a0b5c8;
      if (0 < (int)*(ulong *)(lVar1 + 0x18)) {
        uVar4 = 0;
        uVar2 = *(ulong *)(lVar1 + 0x18) & 0xffffffff;
        do {
          if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar3 = *(long *)(param_1 + 0x20);
          if (lVar3 == 0) goto LAB_02a0b5c8;
          (**(code **)(lVar3 + 0x18))
                    (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar1 + 0x20 + uVar4 * 8),
                     *(undefined8 *)(lVar3 + 0x28));
          uVar2 = (ulong)*(uint *)(lVar1 + 0x18);
          uVar4 = uVar4 + 1;
        } while ((long)uVar4 < (long)(int)*(uint *)(lVar1 + 0x18));
      }
    }
    return;
  }
LAB_02a0b5c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Reset
void _GameCore_Scripts_Pooling_ObjectPool__Reset (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Reset
   void _GameCore_Scripts_Pooling_ObjectPool__Reset (_GameCore_Scripts_Pooling_ObjectPool_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool__Reset_290b1c4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646d84e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cf0);
    FUN_028c25b8(PTR_DAT_06072cf8);
    FUN_028c25b8(PTR_DAT_06072d00);
    FUN_028c25b8(PTR_DAT_06072d08);
                    /* try { // try from 02a0b214 to 02b0b217 has its CatchHandler @ 02a0b304 */
    FUN_028c25b8(PTR_DAT_06072d10);
    bRam000000000646d84e = 1;
  }
  puVar3 = PTR_DAT_06072d08;
  puVar2 = PTR_DAT_06072cf8;
  puVar1 = PTR_DAT_06072cf0;
                    /* try { // try from 02a0b228 to 02b0b23b has its CatchHandler @ 02a0b25c */
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 02a0b250 to 02b0b257 has its CatchHandler @ 02a0b2b0 */
                    /* try { // try from 02a0b258 to 02b0b347 has its CatchHandler @ 02a0ae90 */
                    /* catch() { ... } // from try @ 02a0b228 with catch @ 02a0b25c */
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_48,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06072d10);
    while (uVar4 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_48,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 02a0b0f0 with catch @ 02a0b274 */
                    /* catch() { ... } // from try @ 02a0b028 with catch @ 02a0b278 */
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_38,0);
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_48,*(undefined8 *)puVar1);
    if (*(long *)(param_1 + 0x18) != 0) {
      System_Collections_Generic_HashSet_object___Clear_4ad4094
                (*(long *)(param_1 + 0x18),*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02a0af54 with catch @ 02a0b2a8 */
                    /* catch() { ... } // from try @ 02a0af08 with catch @ 02a0b2b0
                       catch() { ... } // from try @ 02a0b250 with catch @ 02a0b2b0 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


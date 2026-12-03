/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$Initialize
void _GameCore_Scripts_Pooling_PoolFactory__Initialize (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$Initialize
   void _GameCore_Scripts_Pooling_PoolFactory__Initialize (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__Initialize_290b8a4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646d855 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d80);
    FUN_028c25b8(PTR_DAT_06072d88);
    FUN_028c25b8(PTR_DAT_06072d90);
    FUN_028c25b8(PTR_DAT_06072d98);
    FUN_028c25b8(PTR_DAT_06072da0);
    FUN_028c25b8(PTR_DAT_06072da8);
    FUN_028c25b8(PTR_DAT_06072db0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d855 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (*(long *)(param_1 + 0x30) == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072db0);
    System_Object___ctor_4ef61b4(uVar4,0);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072d88);
    System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c74
              (uVar5,uVar4,*(undefined8 *)PTR_DAT_06072d80);
    *(undefined8 *)(param_1 + 0x30) = uVar5;
    thunk_FUN_028d9024((long *)(param_1 + 0x30),uVar5);
    if (*(long *)(param_1 + 0x38) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_06072da8);
      puVar2 = PTR_DAT_06072d98;
      puVar1 = PTR_DAT_0606d8f8;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar2), lVar3 = lStack_60,
            (uVar6 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
        if ((uVar6 & 1) == 0) {
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = *(long *)(lVar3 + 0x18);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (0 < (int)*(ulong *)(lVar8 + 0x18)) {
            uVar6 = 0;
            uVar7 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
            do {
              if (uVar7 <= uVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              lVar9 = *(long *)(lVar8 + 0x20 + uVar6 * 8);
              if (lVar9 == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = *(undefined8 *)(lVar9 + 0x10);
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
              if ((uVar7 & 1) == 0) {
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                    /* try { // try from 02a0ba78 to 02b0baff has its CatchHandler @ 02a0ba78
                       catch() { ... } // from try @ 02a0ba78 with catch @ 02a0ba78
                       catch() { ... } // from try @ 02a0bdb4 with catch @ 02a0ba78 */
                _GameCore_Scripts_Pooling_PoolFactory__CreateObjectPool_290bb78
                          (param_1,*(undefined8 *)(lVar9 + 0x10),*(undefined4 *)(lVar9 + 0x18),lVar3
                          );
              }
              uVar7 = (ulong)*(uint *)(lVar8 + 0x18);
              uVar6 = uVar6 + 1;
            } while ((long)uVar6 < (long)(int)*(uint *)(lVar8 + 0x18));
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_06072d90);
    }
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$Awake
void _GameCore_Scripts_Pooling_PoolFactory__Awake (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$Awake
   void _GameCore_Scripts_Pooling_PoolFactory__Awake (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__Awake_290b7e4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar3 = PTR_DAT_06072d78;
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d854 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072d78);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d854 = 1;
  }
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar3);
  uVar8 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,param_1,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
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
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072db0);
    System_Object___ctor_4ef61b4(uVar8,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072d88);
    System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c74
              (uVar6,uVar8,*(undefined8 *)PTR_DAT_06072d80);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    thunk_FUN_028d9024((long *)(param_1 + 0x30),uVar6);
    if (*(long *)(param_1 + 0x38) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_06072da8);
      puVar2 = PTR_DAT_06072d98;
      puVar1 = PTR_DAT_0606d8f8;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar2), lVar4 = lStack_60,
            (uVar5 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
        if ((uVar5 & 1) == 0) {
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar9 = *(long *)(lVar4 + 0x18);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
            uVar5 = 0;
            uVar7 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
            do {
              if (uVar7 <= uVar5) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              lVar10 = *(long *)(lVar9 + 0x20 + uVar5 * 8);
              if (lVar10 == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined8 *)(lVar10 + 0x10);
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
              if ((uVar7 & 1) == 0) {
                if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                _GameCore_Scripts_Pooling_PoolFactory__CreateObjectPool_290bb78
                          (param_1,*(undefined8 *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 0x18),
                           lVar4);
              }
              uVar7 = (ulong)*(uint *)(lVar9 + 0x18);
              uVar5 = uVar5 + 1;
            } while ((long)uVar5 < (long)(int)*(uint *)(lVar9 + 0x18));
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_06072d90);
    }
  }
  return;
}


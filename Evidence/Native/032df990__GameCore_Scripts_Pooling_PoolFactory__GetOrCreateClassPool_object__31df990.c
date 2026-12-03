/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetOrCreateClassPool<object>
UnityEngine_Pool_ObjectPool_T__o* _GameCore_Scripts_Pooling_PoolFactory__GetOrCreateClassPool_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF990* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetOrCreateClassPool<object>
   UnityEngine_Pool_ObjectPool_T__o*
   _GameCore_Scripts_Pooling_PoolFactory__GetOrCreateClassPool_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF990* method); */

long * _GameCore_Scripts_Pooling_PoolFactory__GetOrCreateClassPool_object__31df990
                 (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lStack_48;
  
  plVar7 = *(long **)(param_2 + 0x38);
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06096ce0);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06096ce8);
    FUN_028c25b8(PTR_DAT_06096cf0);
    FUN_028c25b8(PTR_DAT_06072d68);
    FUN_028c25b8(PTR_DAT_06096cf8);
    FUN_028c25b8(PTR_DAT_06096d00);
    FUN_028c25b8(PTR_DAT_06096d08);
    FUN_028c25b8(PTR_DAT_06096d10);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    plVar7 = *(long **)(param_2 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(param_2);
      plVar7 = *(long **)(param_2 + 0x38);
    }
  }
  lStack_48 = 0;
  if ((*(byte *)(*plVar7 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar1 = thunk_FUN_0287a350();
  _GameCore_Scripts_Pooling_PoolFactory___c__DisplayClass2_0_object____ctor_41433d8
            (lVar1,*(undefined8 *)(*(long *)(param_2 + 0x38) + 8));
  plVar7 = (long *)(param_1 + 0x28);
  if (*plVar7 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06096d00);
    System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
              (lVar2,*(undefined8 *)PTR_DAT_06096cf8);
    *plVar7 = lVar2;
    thunk_FUN_028d9024(plVar7,lVar2);
  }
  uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
  if (*plVar7 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*plVar7,uVar9,&lStack_48,*(undefined8 *)PTR_DAT_06072d68);
    if ((uVar3 & 1) == 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06096d10);
      System_Collections_Generic_HashSet_object____ctor_4ad3a00
                (uVar4,*(undefined8 *)PTR_DAT_06096d08);
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 0x10) = uVar4;
        thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x10),uVar4);
        lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x30);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50();
        }
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x30);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50();
        }
        lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
        if (lVar2 == 0) {
          lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x30);
          if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
            lVar2 = FUN_028afd50();
          }
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar8 = *(long *)(param_2 + 0x38);
          lVar2 = *(long *)(lVar8 + 0x30);
          if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
            lVar2 = FUN_028afd50();
            lVar8 = *(long *)(param_2 + 0x38);
          }
          lVar8 = *(long *)(lVar8 + 0x28);
          uVar4 = **(undefined8 **)(lVar2 + 0xb8);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50(lVar8);
          }
          lVar2 = thunk_FUN_0287a350(lVar8);
          System_Func_object____ctor_4a54dec
                    (lVar2,uVar4,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x38),
                     *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40));
          lVar8 = *(long *)(*(long *)(param_2 + 0x38) + 0x30);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50();
          }
          *(long *)(*(long *)(lVar8 + 0xb8) + 8) = lVar2;
          lVar8 = *(long *)(*(long *)(param_2 + 0x38) + 0x30);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50();
          }
          thunk_FUN_028d9024(*(long *)(lVar8 + 0xb8) + 8,lVar2);
        }
        if ((*(byte *)(*(long *)(*(long *)(param_2 + 0x38) + 0x50) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        uVar4 = thunk_FUN_0287a350();
        System_Action_object____ctor_3688f8c
                  (uVar4,lVar1,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x48),
                   *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x58));
        if ((*(byte *)(*(long *)(*(long *)(param_2 + 0x38) + 0x50) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        uVar5 = thunk_FUN_0287a350();
        System_Action_object____ctor_3688f8c
                  (uVar5,lVar1,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x60),
                   *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x58));
        if ((*(byte *)(*(long *)(*(long *)(param_2 + 0x38) + 0x18) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        uVar6 = thunk_FUN_0287a350();
        UnityEngine_Pool_ObjectPool_object____ctor_3853184
                  (uVar6,lVar2,uVar4,uVar5,0,1,10,10000,
                   *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x68));
        puVar10 = (undefined8 *)(lVar1 + 0x18);
        *puVar10 = uVar6;
        thunk_FUN_028d9024(puVar10,uVar6);
        lVar8 = *plVar7;
        lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06096ce8);
        _GameCore_Scripts_Pooling_PoolFactory_ClassPoolEntry___ctor_290c99c(lVar2,0);
        if (lVar2 != 0) {
          *(undefined8 *)(lVar2 + 0x10) = *puVar10;
          thunk_FUN_028d9024();
          *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar1 + 0x10);
          thunk_FUN_028d9024();
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06096ce0);
          System_Action_object____ctor_3688f8c
                    (uVar4,lVar1,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x70),0);
          *(undefined8 *)(lVar2 + 0x20) = uVar4;
          thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),uVar4);
          plVar7 = *(long **)(lVar1 + 0x18);
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
          if (plVar7 != (long *)0x0) {
            System_Action___ctor_4e298ac(uVar4,plVar7,*(undefined8 *)(*plVar7 + 0x1d0),0);
            *(undefined8 *)(lVar2 + 0x28) = uVar4;
            thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),uVar4);
            if (lVar8 != 0) {
              System_Collections_Generic_Dictionary_object__object___Add_474df7c
                        (lVar8,uVar9,lVar2,*(undefined8 *)PTR_DAT_06096cf0);
              return (long *)*puVar10;
            }
          }
        }
      }
    }
    else if (lStack_48 != 0) {
      plVar7 = *(long **)(lStack_48 + 0x10);
      lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
      if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = FUN_028afd50(lVar1);
      }
      if (plVar7 != (long *)0x0) {
        if ((*(byte *)(*plVar7 + 0x130) < *(byte *)(lVar1 + 0x130)) ||
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)*(byte *)(lVar1 + 0x130) * 8 + -8) != lVar1)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar7);
        }
      }
      return plVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


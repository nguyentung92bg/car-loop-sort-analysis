/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ClearClassPool<object>
void _GameCore_Scripts_Pooling_PoolFactory__ClearClassPool_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF6A4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ClearClassPool<object>
   void _GameCore_Scripts_Pooling_PoolFactory__ClearClassPool_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF6A4* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ClearClassPool_object__31df6a4
               (long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lStack_18;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072d68);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  lStack_18 = 0;
  lVar3 = *(long *)(param_1 + 0x28);
  if (lVar3 != 0) {
    uVar2 = **(undefined8 **)(param_2 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = System_Type__GetTypeFromHandle_4ec1964(uVar2,0);
    uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (lVar3,uVar2,&lStack_18,*(undefined8 *)PTR_DAT_06072d68);
    if ((uVar1 & 1) != 0) {
      if ((lStack_18 == 0) || (lVar3 = *(long *)(lStack_18 + 0x28), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    }
  }
  return;
}


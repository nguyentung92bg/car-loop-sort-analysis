/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassPool<object>
void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPool_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31E00E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassPool<object>
   void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPool_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31E00E0* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPool_object__31e00e0
               (long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  puVar2 = *(undefined8 **)(param_2 + 0x38);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar2 = *(undefined8 **)(param_2 + 0x38);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_028afdac(param_2);
      puVar2 = *(undefined8 **)(param_2 + 0x38);
    }
  }
  uVar3 = *puVar2;
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar3,0);
  if ((bRam000000000646d851 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d68,uVar3,0);
    bRam000000000646d851 = 1;
  }
  uStack_28 = 0;
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (*(long *)(param_1 + 0x28),uVar3,&uStack_28,*(undefined8 *)PTR_DAT_06072d68)
     , (uVar1 & 1) != 0)) {
    _GameCore_Scripts_Pooling_PoolFactory__ResetEntry_290b4d8(uStack_28);
  }
  return;
}


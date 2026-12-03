/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassPoolInternal
void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPoolInternal (_GameCore_Scripts_Pooling_PoolFactory_o* __this, System_Type_o* type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassPoolInternal
   void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPoolInternal
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, System_Type_o* type, const MethodInfo* method);
    */

void _GameCore_Scripts_Pooling_PoolFactory__ResetClassPoolInternal_290b5d0
               (long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uStack_28;
  
  if ((bRam000000000646d851 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d68);
    bRam000000000646d851 = 1;
  }
  uStack_28 = 0;
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (*(long *)(param_1 + 0x28),param_2,&uStack_28,
                         *(undefined8 *)PTR_DAT_06072d68), (uVar1 & 1) != 0)) {
    _GameCore_Scripts_Pooling_PoolFactory__ResetEntry_290b4d8(uStack_28);
  }
  return;
}


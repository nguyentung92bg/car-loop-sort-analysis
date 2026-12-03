/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetAllClassPools
void _GameCore_Scripts_Pooling_PoolFactory__ResetAllClassPools (_GameCore_Scripts_Pooling_PoolFactory_o* __this, System_Type_array* excludedTypes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetAllClassPools
   void _GameCore_Scripts_Pooling_PoolFactory__ResetAllClassPools
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, System_Type_array* excludedTypes, const
   MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetAllClassPools_290b34c(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646d850 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072d18);
    FUN_028c25b8(PTR_DAT_06072d20);
    FUN_028c25b8(PTR_DAT_06072d28);
    FUN_028c25b8(PTR_DAT_06072d30);
    FUN_028c25b8(PTR_DAT_06072d38);
    FUN_028c25b8(PTR_DAT_06072d40);
    FUN_028c25b8(PTR_DAT_06072d48);
    bRam000000000646d850 = 1;
  }
  puVar3 = PTR_DAT_06072d30;
  puVar2 = PTR_DAT_06072d28;
  puVar1 = PTR_DAT_06072d18;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x28) != 0) {
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_60,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06072d20);
    while (uVar6 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_60,*(undefined8 *)puVar3), uVar4 = uStack_48, (uVar6 & 1) != 0
          ) {
      if (((param_2 == 0) || (*(long *)(param_2 + 0x18) == 0)) ||
         (iVar5 = System_Array__IndexOf_object__31dd430(param_2,uStack_50,*(undefined8 *)puVar1),
         iVar5 < 0)) {
        _GameCore_Scripts_Pooling_PoolFactory__ResetEntry_290b4d8(uVar4);
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_60,*(undefined8 *)puVar2);
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetAll
void _GameCore_Scripts_Pooling_PoolFactory__ResetAll (_GameCore_Scripts_Pooling_PoolFactory_o* __this, _GameCore_Scripts_Pooling_ObjectType_array* excludedTypes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetAll
   void _GameCore_Scripts_Pooling_PoolFactory__ResetAll (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, _GameCore_Scripts_Pooling_ObjectType_array* excludedTypes, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetAll_290c730(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646d85a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_06072e20);
    FUN_028c25b8(PTR_DAT_06072e28);
                    /* try { // try from 02a0c780 to 02b0c797 has its CatchHandler @ 02a0d994 */
    FUN_028c25b8(PTR_DAT_06072e30);
    FUN_028c25b8(PTR_DAT_06072e38);
    FUN_028c25b8(PTR_DAT_06072e40);
    FUN_028c25b8(PTR_DAT_06072e48);
    FUN_028c25b8(PTR_DAT_06072e50);
    bRam000000000646d85a = 1;
  }
  puVar4 = PTR_DAT_06072e38;
  puVar3 = PTR_DAT_06072e30;
  puVar2 = PTR_DAT_06072e20;
  puVar1 = PTR_DAT_06072e18;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02a0c7d4 to 02b0c7db has its CatchHandler @ 02a0d8cc */
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_98,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06072e28);
    uStack_68 = uStack_90;
    uStack_70 = uStack_98;
    lStack_58 = lStack_80;
    uStack_60 = uStack_88;
    uStack_50 = uStack_78;
    while( true ) {
      do {
        uVar6 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                          (&uStack_70,*(undefined8 *)puVar4);
        lVar7 = lStack_58;
        if ((uVar6 & 1) == 0) {
          System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
                    (&uStack_70,*(undefined8 *)puVar3);
          lVar8 = *(long *)puVar1;
          lVar7 = *(long *)(lVar8 + 0x38);
          if (lVar7 == 0) {
            FUN_028afdac(lVar8);
            lVar7 = *(long *)(lVar8 + 0x38);
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
                    /* try { // try from 02a0c898 to 02b0c89f has its CatchHandler @ 02a0d8b8 */
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
          _GameCore_Scripts_Pooling_PoolFactory__ResetAllClassPools_290b34c
                    (param_1,**(undefined8 **)(lVar7 + 0xb8));
          return;
        }
      } while (((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) &&
              (iVar5 = System_Array__IndexOf_Int32Enum__31dd3a8
                                 (param_2,uStack_60 & 0xffffffff,*(undefined8 *)puVar2), -1 < iVar5
                    /* try { // try from 02a0c844 to 02b0c85b has its CatchHandler @ 02a0d994 */));
      if (lVar7 == 0) break;
      _GameCore_Scripts_Pooling_ObjectPool__Reset_290b1c4(lVar7);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


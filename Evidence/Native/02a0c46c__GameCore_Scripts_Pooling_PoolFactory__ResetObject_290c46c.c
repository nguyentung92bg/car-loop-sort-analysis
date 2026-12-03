/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetObject
bool _GameCore_Scripts_Pooling_PoolFactory__ResetObject (_GameCore_Scripts_Pooling_PoolFactory_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, bool removeFromActiveObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetObject
   bool _GameCore_Scripts_Pooling_PoolFactory__ResetObject (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, bool removeFromActiveObjects,
   const MethodInfo* method); */

bool _GameCore_Scripts_Pooling_PoolFactory__ResetObject_290c46c
               (undefined8 param_1,long *param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined4 uStack_34;
  
  if ((bRam000000000646d859 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a0c4a0 to 02b0c4a7 has its CatchHandler @ 02a0d91c */
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072e10);
    bRam000000000646d859 = 1;
  }
  puVar1 = PTR_DAT_06072cb0;
  if (param_2 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *param_2;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar4 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
                    /* try { // try from 02a0c510 to 02b0c527 has its CatchHandler @ 02a0d994 */
    } while (uVar11 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar4)(param_2,puVar4[1]);
  lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(param_1,uVar3);
  if (lVar9 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar9,param_2,param_3 & 1);
LAB_02a0c700:
    return lVar9 != 0;
  }
                    /* try { // try from 02a0c564 to 02b0c56b has its CatchHandler @ 02a0d908 */
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar5 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar6 == 0) goto LAB_02a0c724;
    lVar6 = *(long *)puVar2;
  }
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar6;
    thunk_FUN_028d9024();
    lVar10 = *param_2;
    lVar6 = *(long *)puVar1;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
                    /* try { // try from 02a0c5d4 to 02b0c5eb has its CatchHandler @ 02a0d994 */
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar6) {
          puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_2,lVar6,0);
LAB_02a0c60c:
    uStack_34 = (*(code *)*puVar4)(param_2,puVar4[1]);
                    /* try { // try from 02a0c628 to 02b0c62f has its CatchHandler @ 02a0d8f4 */
    lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&uStack_34);
    if ((lVar6 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
LAB_02a0c724:
      uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar7,0);
    }
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar6;
      thunk_FUN_028d9024(plVar5 + 5,lVar6);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0)
      ;
      lVar10 = *param_2;
      lVar6 = *(long *)puVar1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
                    /* try { // try from 02a0c6a8 to 02b0c6bf has its CatchHandler @ 02a0d994 */
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar6) {
            puVar4 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_2,lVar6,4);
LAB_02a0c6e4:
      uVar8 = (*(code *)*puVar4)(param_2,puVar4[1]);
                    /* try { // try from 02a0c6fc to 02b0c703 has its CatchHandler @ 02a0d8e0 */
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar7,uVar8,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


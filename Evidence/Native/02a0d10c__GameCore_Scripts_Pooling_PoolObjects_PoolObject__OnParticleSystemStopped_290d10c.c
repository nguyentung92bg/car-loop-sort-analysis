/* IL2CPP: _GameCore.Scripts.Pooling.PoolObjects.PoolObject$$OnParticleSystemStopped
void _GameCore_Scripts_Pooling_PoolObjects_PoolObject__OnParticleSystemStopped (_GameCore_Scripts_Pooling_PoolObjects_PoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolObjects.PoolObject$$OnParticleSystemStopped
   void _GameCore_Scripts_Pooling_PoolObjects_PoolObject__OnParticleSystemStopped
   (_GameCore_Scripts_Pooling_PoolObjects_PoolObject_o* __this, const MethodInfo* method); */

ulong _GameCore_Scripts_Pooling_PoolObjects_PoolObject__OnParticleSystemStopped_290d10c
                (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 auStack_34 [3];
  
  lVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar7,0);
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar8 & 1) == 0) {
    return uVar8;
  }
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar12 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar8 & 1) == 0) {
    return 0;
  }
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d859 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072e10);
    bRam000000000646d859 = 1;
  }
  puVar1 = PTR_DAT_06072cb0;
  if (param_1 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar8 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar4 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar8 = uVar8 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar4)(param_1,puVar4[1]);
  lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar7,uVar3);
  if (lVar7 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar7,param_1,1);
LAB_02a0c700:
    return (ulong)(lVar7 != 0);
  }
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar5 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar9 == 0) goto LAB_02a0c724;
    lVar9 = *(long *)puVar2;
  }
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar9;
    thunk_FUN_028d9024();
    lVar10 = *param_1;
    lVar9 = *(long *)puVar1;
    uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar8 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar9) {
          puVar4 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar8 = uVar8 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
LAB_02a0c724:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar9;
      thunk_FUN_028d9024(plVar5 + 5,lVar9);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar5,0);
      lVar10 = *param_1;
      lVar9 = *(long *)puVar1;
      uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar8 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar9) {
            puVar4 = (undefined8 *)(lVar10 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar8 = uVar8 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar9,4);
LAB_02a0c6e4:
      uVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar12,uVar6,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


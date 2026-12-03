/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array, int32_t limit, int32_t seed, const MethodInfo_3150070* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array, int32_t limit, int32_t seed,
   const MethodInfo_3150070* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType__3150070
               (long *param_1,uint param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_c0 [8];
  long lStack_b8;
  long lStack_b0;
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  ulong uStack_88;
  long lStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  
  lVar7 = tpidr_el0;
  lStack_68 = *(long *)(lVar7 + 0x28);
  uVar13 = (ulong)param_2;
  lVar8 = *(long *)(param_4 + 0x38);
  if (lVar8 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060750e8);
    lVar8 = *(long *)(param_4 + 0x38);
    if (lVar8 == 0) {
      FUN_028afdac(param_4);
      lVar8 = *(long *)(param_4 + 0x38);
    }
  }
  uVar12 = (ulong)*(uint *)(*(long *)(lVar8 + 8) + 0xfc);
  uVar9 = uVar12 + 0xf & 0x1fffffff0;
  puStack_90 = auStack_c0 + -uVar9;
  lStack_98 = (long)puStack_90 - uVar9;
  lStack_70 = lStack_98 - uVar9;
  lVar11 = lStack_70 - uVar9;
  lVar10 = lVar11 - uVar9;
  func_0x05c86c90(lVar10,0,uVar12);
  lStack_78 = lVar10 - uVar9;
  func_0x05c86c90(lStack_78,0,uVar12);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
  System_Random___ctor_4ec3ab4(uVar5,param_3,0);
  plVar6 = (long *)PTR_DAT_060711c8;
  lVar8 = *(long *)PTR_DAT_060711c8;
  lStack_b8 = lVar7;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar6;
  }
  **(undefined8 **)(lVar8 + 0xb8) = uVar5;
  thunk_FUN_028d9024(*(undefined8 *)(*plVar6 + 0xb8),uVar5);
  if (1 < (int)param_2) {
    lVar7 = uVar13 + 1;
    lStack_b0 = lVar11;
    plStack_a8 = param_1;
    lStack_a0 = lVar10;
    do {
      lVar8 = *plVar6;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *plVar6;
      }
      plVar6 = (long *)**(long **)(lVar8 + 0xb8);
      if (plVar6 == (long *)0x0) {
LAB_032503d4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lStack_80 = lVar7;
      uVar4 = (**(code **)(*plVar6 + 0x1a8))(plVar6,uVar13,*(undefined8 *)(*plVar6 + 0x1b0));
      puVar3 = puStack_90;
      if (param_1 == (long *)0x0) goto LAB_032503d4;
      uVar1 = *(uint *)(param_1 + 3);
      uVar2 = (int)uVar13 - 1;
      if (uVar1 <= uVar2) {
LAB_032503d0:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar13 = (ulong)uVar2;
      lVar8 = *param_1;
      uVar9 = (ulong)*(uint *)(lVar8 + 0x104);
      uStack_88 = uVar13;
      func_0x05c86c40(puStack_90,(long)param_1 + uVar9 * uVar13 + 0x20,uVar12);
      func_0x05c86c40(lVar10,puVar3,uVar12);
      lVar7 = lStack_98;
      if (uVar1 <= uVar4) goto LAB_032503d0;
      lVar11 = (long)(int)uVar4;
      func_0x05c86c40(lStack_98,(long)param_1 + uVar9 * lVar11 + 0x20,uVar12);
      func_0x05c86c40(lStack_78,lVar7,uVar12);
      lVar7 = lStack_70;
      func_0x05c86c40(lStack_70,lVar10,uVar12);
      func_0x05c86c40((long)param_1 + (ulong)*(uint *)(lVar8 + 0x104) * lVar11 + 0x20,lVar7,uVar12);
      lVar7 = *(long *)(*(long *)(param_4 + 0x38) + 8);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50();
      }
      param_1 = plStack_a8;
      lVar8 = lStack_b0;
      if (*(uint *)(plStack_a8 + 3) <= uVar4) goto LAB_032503d0;
      FUN_028c2568(lVar7,(long)plStack_a8 + (ulong)*(uint *)(*plStack_a8 + 0x104) * lVar11 + 0x20,
                   lStack_70);
      func_0x05c86c40(lVar8,lStack_78,uVar12);
      uVar9 = uStack_88;
      uVar4 = *(uint *)(param_1 + 3);
      if (uVar4 <= uVar2) goto LAB_032503d0;
      func_0x05c86c40((long)param_1 + *(uint *)(*param_1 + 0x104) * uStack_88 + 0x20,lVar8,uVar12);
      lVar7 = lStack_80;
      plVar6 = (long *)PTR_DAT_060711c8;
      lVar11 = *(long *)(*(long *)(param_4 + 0x38) + 8);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50();
        uVar4 = *(uint *)(param_1 + 3);
      }
      if (uVar4 <= uVar2) goto LAB_032503d0;
      FUN_028c2568(lVar11,(long)param_1 + *(uint *)(*param_1 + 0x104) * uVar9 + 0x20,lVar8);
      lVar7 = lVar7 + -1;
    } while (2 < lVar7);
  }
  if (*(long *)(lStack_b8 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


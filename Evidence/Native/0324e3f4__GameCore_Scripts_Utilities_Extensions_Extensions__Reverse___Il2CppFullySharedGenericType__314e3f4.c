/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Reverse<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Reverse___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array, const MethodInfo_314E3F4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$Reverse<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Reverse___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array, const MethodInfo_314E3F4*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Reverse___Il2CppFullySharedGenericType__314e3f4
               (long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lStack_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  uint uStack_84;
  ulong uStack_80;
  uint uStack_74;
  long lStack_70;
  long lStack_68;
  
  lStack_c0 = tpidr_el0;
  lStack_68 = *(long *)(lStack_c0 + 0x28);
  lVar4 = *(long *)(param_2 + 0x38);
  if (lVar4 == 0) {
    FUN_028afdac(param_2);
    lVar4 = *(long *)(param_2 + 0x38);
  }
  uVar7 = (ulong)*(uint *)(*(long *)(lVar4 + 8) + 0xfc);
  uVar6 = uVar7 + 0xf & 0x1fffffff0;
  lStack_90 = (long)&lStack_c0 - uVar6;
  lStack_98 = lStack_90 - uVar6;
  lVar4 = lStack_98 - uVar6;
  lVar9 = lVar4 - uVar6;
  lVar11 = lVar9 - uVar6;
  func_0x05c86c90(lVar11,0,uVar7);
  lStack_70 = lVar11 - uVar6;
  func_0x05c86c90(lStack_70,0,uVar7);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = param_1[3];
  uVar13 = (uint)uVar6;
  if ((int)uVar13 < 2) {
LAB_0324e694:
    if (*(long *)(lStack_c0 + 0x28) == lStack_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  lStack_b8 = lVar9;
  lStack_b0 = lVar4;
  lStack_a8 = param_2;
  lStack_a0 = lVar11;
  if (uVar13 != 0) {
    uVar10 = uVar6 & 0xffffffff;
    lVar4 = 0;
    uStack_84 = -uVar13;
    iVar5 = uVar13 + 2;
    uStack_74 = 0;
    do {
      lVar9 = lStack_90;
      uVar13 = uVar13 - 1;
      lVar12 = *param_1;
      uVar8 = (ulong)*(uint *)(lVar12 + 0x104);
      uStack_80 = uVar6;
      func_0x05c86c40(lStack_90,(long)param_1 + lVar4 * uVar8 + 0x20,uVar7);
      func_0x05c86c40(lVar11,lVar9,uVar7);
      lVar9 = lStack_98;
      if ((uint)uVar10 <= uVar13) break;
      lVar14 = (long)(int)uVar13;
      func_0x05c86c40(lStack_98,(long)param_1 + uVar8 * lVar14 + 0x20,uVar7);
      func_0x05c86c40(lStack_70,lVar9,uVar7);
      lVar9 = lStack_b0;
      func_0x05c86c40(lStack_b0,lVar11,uVar7);
      func_0x05c86c40((long)param_1 + (ulong)*(uint *)(lVar12 + 0x104) * lVar14 + 0x20,lVar9,uVar7);
      lVar12 = lStack_a8;
      lVar3 = *(long *)(*(long *)(lStack_a8 + 0x38) + 8);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_028afd50();
      }
      if (*(uint *)(param_1 + 3) <= uVar13) break;
      FUN_028c2568(lVar3,(long)param_1 + (ulong)*(uint *)(*param_1 + 0x104) * lVar14 + 0x20,lVar9);
      lVar9 = lStack_b8;
      func_0x05c86c40(lStack_b8,lStack_70,uVar7);
      uVar2 = uStack_74;
      if (*(uint *)(param_1 + 3) <= uStack_74) break;
      func_0x05c86c40((long)param_1 + lVar4 * (ulong)*(uint *)(*param_1 + 0x104) + 0x20,lVar9,uVar7)
      ;
      lVar12 = *(long *)(*(long *)(lVar12 + 0x38) + 8);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_028afd50();
      }
      if (*(uint *)(param_1 + 3) <= uVar2) break;
      FUN_028c2568(lVar12,(long)param_1 + lVar4 * (ulong)*(uint *)(*param_1 + 0x104) + 0x20,lVar9);
      iVar5 = iVar5 + -2;
      if (iVar5 < 4) goto LAB_0324e694;
      uVar2 = *(uint *)(param_1 + 3);
      uVar10 = (ulong)uVar2;
      uStack_74 = (int)uStack_80 - 1;
      uVar6 = (ulong)uStack_74;
      uStack_74 = uVar2 - uStack_74;
      iVar1 = uStack_84 + uVar2;
      uStack_84 = uStack_84 + 1;
      lVar4 = (long)(iVar1 + 1);
    } while (CARRY4(uVar2,uStack_84));
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Find<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Extensions_Extensions__Find___Il2CppFullySharedGenericType_ (System_Collections_Generic_HashSet_T__o* hashSet, System_Predicate_T__o* match, const MethodInfo_314C3F0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324c714) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Find<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__Find___Il2CppFullySharedGenericType_
   (System_Collections_Generic_HashSet_T__o* hashSet, System_Predicate_T__o* match, const
   MethodInfo_314C3F0* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Find___Il2CppFullySharedGenericType__314c3f0
               (long param_1,long param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long lStack_b0;
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  long lStack_88;
  ulong uStack_80;
  long *plStack_78;
  char acStack_6c [4];
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(param_4 + 0x38);
  lStack_98 = param_1;
  uStack_90 = param_3;
  if (lVar6 == 0) {
    FUN_028afdac(param_4);
    lVar6 = *(long *)(param_4 + 0x38);
  }
  uVar5 = *(uint *)(*(long *)(lVar6 + 0x20) + 0xfc);
  uStack_80 = (ulong)uVar5;
  uVar8 = (ulong)*(uint *)(*(long *)(lVar6 + 8) + 0xfc);
  lStack_88 = lVar2;
  if ((*(byte *)(*(long *)(lVar6 + 0x20) + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
    uVar5 = *(uint *)(lVar2 + 0xfc);
  }
  uVar3 = uStack_80;
  lStack_a0 = (long)&lStack_b0 - ((ulong)(uVar5 + 0x10) + 0xf & 0x1fffffff0);
  uVar13 = uVar8 + 0xf & 0x1fffffff0;
  plVar11 = (long *)(lStack_a0 - uVar13);
  plVar15 = (long *)((long)plVar11 - uVar13);
  uVar7 = uStack_80 + 0xf & 0x1fffffff0;
  plStack_a8 = (long *)((long)plVar15 - uVar7);
  lVar10 = (long)plStack_a8 - uVar13;
  func_0x05c86c90(lVar10,0,uVar8);
  lVar12 = lVar10 - uVar7;
  func_0x05c86c90(lVar12,0,uVar3);
  lVar6 = lVar12 - uVar13;
  func_0x05c86c90(lVar6,0,uVar8);
  lVar14 = lVar6 - uVar13;
  func_0x05c86c90(lVar14,0,uVar8);
  plVar1 = plStack_a8;
  lVar2 = lVar10;
  if (param_2 == 0) {
LAB_0324c6b0:
    lVar6 = lStack_88;
    func_0x05c86c90(lVar2,0,uVar8);
  }
  else {
    lStack_b0 = lVar14;
    if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puVar4 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18);
    plStack_78 = plStack_a8;
    (*(code *)puVar4[2])(*puVar4,puVar4,lStack_98,&plStack_78,plStack_a8);
    func_0x05c86c40(lVar12,plVar1,uStack_80);
    do {
      uVar3 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x40))(lVar12);
      if ((uVar3 & 1) == 0) {
        iVar9 = 6;
        goto LAB_0324c654;
      }
      puVar4 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x28);
      plStack_78 = plVar11;
      (*(code *)puVar4[2])(*puVar4,puVar4,lVar12,&plStack_78,plVar11);
      func_0x05c86c40(lVar6,plVar11,uVar8);
      func_0x05c86c40(plVar15,lVar6,uVar8);
      plStack_78 = plVar15;
      if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 8) + 0x28)) {
        plStack_78 = (long *)*plVar15;
      }
      puVar4 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x38);
      (*(code *)puVar4[2])(*puVar4,puVar4,param_2,&plStack_78,acStack_6c);
    } while (acStack_6c[0] == '\0');
    func_0x05c86c40(plVar11,lVar6,uVar8);
    func_0x05c86c40(lVar10,plVar11,uVar8);
    iVar9 = 5;
LAB_0324c654:
    lVar6 = *(long *)(param_4 + 0x38);
    lVar2 = *(long *)(lVar6 + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
      lVar6 = *(long *)(param_4 + 0x38);
    }
    FUN_028c3110(lVar2,*(undefined8 *)(lVar6 + 0x48),lStack_a0,lVar12,0,0);
    lVar2 = lStack_b0;
    if (iVar9 == 0) goto LAB_0324c6b0;
    lVar6 = lStack_88;
    lVar2 = lVar10;
    if (iVar9 != 5) {
      lVar2 = lStack_b0;
      if (iVar9 != 6) goto LAB_0324c6e0;
      goto LAB_0324c6b0;
    }
  }
  func_0x05c86c40(plVar11,lVar2,uVar8);
  func_0x05c86c40(uStack_90,plVar11,uVar8);
LAB_0324c6e0:
  if (*(long *)(lVar6 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


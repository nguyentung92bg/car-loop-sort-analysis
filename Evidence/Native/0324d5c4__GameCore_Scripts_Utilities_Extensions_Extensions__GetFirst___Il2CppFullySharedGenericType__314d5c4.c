/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFirst<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType_ (System_Collections_Generic_SortedSet_T__o* sortedSet, const MethodInfo_314D5C4* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324d7e4) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFirst<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType_
   (System_Collections_Generic_SortedSet_T__o* sortedSet, const MethodInfo_314D5C4* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType__314d5c4
               (long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined1 auStack_c0 [8];
  undefined1 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  lVar9 = *(long *)(param_3 + 0x38);
  if (lVar9 == 0) {
    FUN_028afdac(param_3);
    lVar9 = *(long *)(param_3 + 0x38);
  }
  uVar3 = (ulong)*(uint *)(*(long *)(lVar9 + 0x28) + 0xfc);
  uVar6 = uVar3 + 0xf & 0x1fffffff0;
  puVar4 = auStack_c0 + -uVar6;
  lVar5 = (long)puVar4 - uVar6;
  uStack_70 = 0;
  uStack_88 = 0;
  puStack_90 = (undefined1 *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  func_0x05c86c90(lVar5,0,uVar3);
  lVar7 = lVar5 - uVar6;
  func_0x05c86c90(lVar7,0,uVar3);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (*(code *)**(undefined8 **)(lVar9 + 8))(&puStack_b8,param_1);
  uStack_88 = uStack_b0;
  puStack_90 = puStack_b8;
  uStack_78 = uStack_a0;
  uStack_80 = uStack_a8;
  uStack_70 = uStack_98;
  lVar9 = *(long *)(*(long *)(param_3 + 0x38) + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50();
  }
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x30))(&puStack_90);
  if ((uVar6 & 1) == 0) {
    iVar8 = 5;
  }
  else {
    lVar9 = *(long *)(*(long *)(param_3 + 0x38) + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50();
    }
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x18);
    puStack_b8 = puVar4;
    (*(code *)puVar2[2])(*puVar2,puVar2,&puStack_90,&puStack_b8,puVar4);
    func_0x05c86c40(lVar5,puVar4,uVar3);
    iVar8 = 4;
  }
  lVar9 = thunk_FUN_02891610(*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x38));
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Collections_Generic_SortedSet_Enumerator___Il2CppFullySharedGenericType___Dispose_487e384
            (&puStack_90,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x38));
  if (iVar8 == 5) {
LAB_0324d77c:
    func_0x05c86c90(lVar7,0,uVar3);
    lVar5 = lVar7;
  }
  else if (iVar8 != 4) {
    if (iVar8 != 0) goto LAB_0324d7b0;
    goto LAB_0324d77c;
  }
  func_0x05c86c40(puVar4,lVar5,uVar3);
  func_0x05c86c40(param_2,puVar4,uVar3);
LAB_0324d7b0:
  if (*(long *)(lVar1 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


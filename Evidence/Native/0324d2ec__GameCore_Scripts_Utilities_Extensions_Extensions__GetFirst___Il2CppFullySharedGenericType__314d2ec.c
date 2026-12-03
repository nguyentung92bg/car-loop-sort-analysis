/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFirst<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType_ (System_Collections_Generic_HashSet_T__o* hashSet, const MethodInfo_314D2EC* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324d53c) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFirst<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType_
   (System_Collections_Generic_HashSet_T__o* hashSet, const MethodInfo_314D2EC* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetFirst___Il2CppFullySharedGenericType__314d2ec
               (long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  
  lStack_78 = tpidr_el0;
  lStack_68 = *(long *)(lStack_78 + 0x28);
  lVar3 = *(long *)(param_3 + 0x38);
  uStack_80 = param_2;
  if (lVar3 == 0) {
    FUN_028afdac(param_3);
    lVar3 = *(long *)(param_3 + 0x38);
  }
  uVar2 = *(uint *)(*(long *)(lVar3 + 0x10) + 0xfc);
  uVar14 = (ulong)uVar2;
  uVar8 = (ulong)*(uint *)(*(long *)(lVar3 + 0x28) + 0xfc);
  if ((*(byte *)(*(long *)(lVar3 + 0x10) + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
    uVar2 = *(uint *)(lVar3 + 0xfc);
  }
  lVar9 = (long)&uStack_80 - ((ulong)(uVar2 + 0x10) + 0xf & 0x1fffffff0);
  uVar12 = uVar8 + 0xf & 0x1fffffff0;
  lVar10 = lVar9 - uVar12;
  uVar5 = uVar14 + 0xf & 0x1fffffff0;
  lVar7 = lVar10 - uVar5;
  lVar11 = lVar7 - uVar5;
  func_0x05c86c90(lVar11,0,uVar14);
  lVar3 = lVar11 - uVar12;
  func_0x05c86c90(lVar3,0,uVar8);
  lVar13 = lVar3 - uVar12;
  func_0x05c86c90(lVar13,0,uVar8);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar1 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 8);
  lStack_70 = lVar7;
  (*(code *)puVar1[2])(*puVar1,puVar1,param_1,&lStack_70,lVar7);
  func_0x05c86c40(lVar11,lVar7,uVar14);
  uVar14 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x30))(lVar11);
  if ((uVar14 & 1) == 0) {
    iVar6 = 5;
  }
  else {
    puVar1 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x18);
    lStack_70 = lVar10;
    (*(code *)puVar1[2])(*puVar1,puVar1,lVar11,&lStack_70,lVar10);
    func_0x05c86c40(lVar3,lVar10,uVar8);
    iVar6 = 4;
  }
  lVar4 = *(long *)(param_3 + 0x38);
  lVar7 = *(long *)(lVar4 + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50();
    lVar4 = *(long *)(param_3 + 0x38);
  }
  FUN_028c3110(lVar7,*(undefined8 *)(lVar4 + 0x38),lVar9,lVar11,0,0);
  if (iVar6 == 5) {
LAB_0324d4d0:
    func_0x05c86c90(lVar13,0,uVar8);
    lVar3 = lVar13;
  }
  else if (iVar6 != 4) {
    if (iVar6 != 0) goto LAB_0324d504;
    goto LAB_0324d4d0;
  }
  func_0x05c86c40(lVar10,lVar3,uVar8);
  func_0x05c86c40(uStack_80,lVar10,uVar8);
LAB_0324d504:
  if (*(long *)(lStack_78 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


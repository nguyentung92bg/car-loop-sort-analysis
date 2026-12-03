/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<__Il2CppFullySharedGenericType>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType_ (System_Collections_Generic_HashSet_T__o* hashSet, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o element, const MethodInfo_314B700* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324b9a4) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$Contains<__Il2CppFullySharedGenericType>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType_
   (System_Collections_Generic_HashSet_T__o* hashSet,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o element, const MethodInfo_314B700*
   method); */

uint _GameCore_Scripts_Utilities_Extensions_Extensions__Contains___Il2CppFullySharedGenericType__314b700
               (long param_1,undefined8 ****param_2,long param_3)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  undefined8 ***pppuStack_88;
  undefined8 ***pppuStack_80;
  long lStack_78;
  char acStack_6c [4];
  long lStack_68;
  
  lVar10 = tpidr_el0;
  lStack_68 = *(long *)(lVar10 + 0x28);
  lVar7 = *(long *)(param_3 + 0x38);
  pppuStack_88 = param_2;
  pppuStack_80 = param_2;
  if (lVar7 == 0) {
    FUN_028afdac(param_3);
    lVar7 = *(long *)(param_3 + 0x38);
  }
  lVar5 = *(long *)(lVar7 + 0x10);
  lVar7 = *(long *)(lVar7 + 0x28);
  uVar2 = *(uint *)(lVar5 + 0xfc);
  uVar9 = (ulong)uVar2;
  uVar12 = (ulong)*(uint *)(lVar7 + 0xfc);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50(lVar5);
    uVar2 = *(uint *)(lVar7 + 0xfc);
    lVar7 = *(long *)(*(long *)(param_3 + 0x38) + 0x28);
  }
  lVar5 = (long)&lStack_a0 - ((ulong)(uVar2 + 0x10) + 0xf & 0x1fffffff0);
  lStack_a0 = lVar10;
  lStack_98 = lVar5;
  lStack_90 = param_1;
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50();
  }
  lVar5 = lVar5 - ((ulong)(*(int *)(lVar7 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  uVar11 = uVar12 + 0xf & 0x1fffffff0;
  lVar7 = lVar5 - uVar11;
  lVar13 = lVar7 - uVar11;
  uVar8 = uVar9 + 0xf & 0x1fffffff0;
  lVar14 = lVar13 - uVar8;
  lVar10 = lVar14 - uVar8;
  func_0x05c86c90(lVar10,0,uVar9);
  lVar15 = lVar10 - uVar11;
  func_0x05c86c90(lVar15,0,uVar12);
  if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar4 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 8);
  lStack_78 = lVar14;
  (*(code *)puVar4[2])(*puVar4,puVar4,lStack_90,&lStack_78,lVar14);
  func_0x05c86c40(lVar10,lVar14,uVar9);
  do {
    uVar2 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x38))(lVar10);
    if ((uVar2 & 1) == 0) break;
    puVar4 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x18);
    lStack_78 = lVar7;
    (*(code *)puVar4[2])(*puVar4,puVar4,lVar10,&lStack_78,lVar7);
    func_0x05c86c40(lVar15,lVar7,uVar12);
    lVar14 = *(long *)(param_3 + 0x38);
    ppppuVar1 = (undefined8 ****)pppuStack_88;
    if (-1 < *(int *)(*(long *)(lVar14 + 0x28) + 0x28)) {
      ppppuVar1 = &pppuStack_80;
    }
    func_0x05c86c40(lVar13,ppppuVar1,uVar12);
    lVar14 = thunk_FUN_02879f80(*(undefined8 *)(lVar14 + 0x28),lVar13);
    lVar6 = *(long *)(param_3 + 0x38);
    lVar3 = *(long *)(lVar6 + 0x28);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
      lVar6 = *(long *)(param_3 + 0x38);
    }
    lStack_78 = lVar14;
    FUN_028c3110(lVar3,*(undefined8 *)(lVar6 + 0x30),lVar5,lVar15,&lStack_78,acStack_6c);
  } while (acStack_6c[0] == '\0');
  lVar5 = *(long *)(param_3 + 0x38);
  lVar7 = *(long *)(lVar5 + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50();
    lVar5 = *(long *)(param_3 + 0x38);
  }
  FUN_028c3110(lVar7,*(undefined8 *)(lVar5 + 0x40),lStack_98,lVar10,0,0);
  if (*(long *)(lStack_a0 + 0x28) == lStack_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


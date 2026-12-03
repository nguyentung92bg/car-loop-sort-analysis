/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FirstOrDefault<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault___Il2CppFullySharedGenericType_ (System_Collections_Generic_IEnumerable_T__o* source, System_Predicate_T__o* predicate, const MethodInfo_314CAD8* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324ceac) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$FirstOrDefault<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IEnumerable_T__o* source, System_Predicate_T__o* predicate, const
   MethodInfo_314CAD8* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault___Il2CppFullySharedGenericType__314cad8
               (long *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long alStack_90 [3];
  undefined8 *puStack_78;
  char acStack_6c [4];
  long lStack_68;
  
  alStack_90[2] = tpidr_el0;
  lStack_68 = *(long *)(alStack_90[2] + 0x28);
  plVar8 = *(long **)(param_4 + 0x38);
  alStack_90[1] = param_3;
  if (plVar8 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    plVar8 = *(long **)(param_4 + 0x38);
    if (plVar8 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar8 = *(long **)(param_4 + 0x38);
    }
  }
  uVar9 = (ulong)*(uint *)(plVar8[4] + 0xfc);
  uVar12 = uVar9 + 0xf & 0x1fffffff0;
  puVar10 = (undefined8 *)((long)alStack_90 - uVar12);
  puVar14 = (undefined8 *)((long)puVar10 - uVar12);
  lVar15 = (long)puVar14 - uVar12;
  func_0x05c86c90(lVar15,0,uVar9);
  lVar11 = lVar15 - uVar12;
  func_0x05c86c90(lVar11,0,uVar9);
  lVar13 = lVar11 - uVar12;
  func_0x05c86c90(lVar13,0,uVar9);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar8;
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar4 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar12 != 0) {
    piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_0324cc28;
      }
      uVar12 = uVar12 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar12 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0);
LAB_0324cc28:
  plVar8 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  puVar1 = PTR_DAT_0606e130;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar3 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar12 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_0324cc90;
        }
        uVar12 = uVar12 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar12 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_0324cc90:
    uVar12 = (*(code *)*puVar2)(plVar8,puVar2[1]);
    if ((uVar12 & 1) == 0) {
      iVar7 = 5;
      iVar6 = 5;
      goto joined_r0x0324cdbc;
    }
    lVar3 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar4 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar12 != 0) {
      piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == lVar3) {
          lVar3 = lVar4 + (long)*piVar5 * 0x10 + 0x138;
          goto LAB_0324cd04;
        }
        uVar12 = uVar12 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar12 != 0);
    }
    lVar3 = FUN_028afe54(plVar8,lVar3,0);
LAB_0324cd04:
    lVar3 = *(long *)(lVar3 + 8);
    puStack_78 = puVar10;
    (**(code **)(lVar3 + 0x10))(*(undefined8 *)(lVar3 + 8),lVar3,plVar8,&puStack_78,puVar10);
    func_0x05c86c40(lVar15,puVar10,uVar9);
    func_0x05c86c40(puVar14,lVar15,uVar9);
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puStack_78 = puVar14;
    if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 0x20) + 0x28)) {
      puStack_78 = (undefined8 *)*puVar14;
    }
    puVar2 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x30);
    (*(code *)puVar2[2])(*puVar2,puVar2,param_2,&puStack_78,acStack_6c);
  } while (acStack_6c[0] == '\0');
  func_0x05c86c40(puVar10,lVar15,uVar9);
  func_0x05c86c40(lVar11,puVar10,uVar9);
  iVar7 = 4;
  iVar6 = 4;
joined_r0x0324cdbc:
  if (plVar8 != (long *)0x0) {
    lVar15 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar12 != 0) {
      piVar5 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar14 = (undefined8 *)(lVar15 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_0324ce14;
        }
        uVar12 = uVar12 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar12 != 0);
    }
    puVar14 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_0324ce14:
    (*(code *)*puVar14)(plVar8,puVar14[1]);
    iVar6 = iVar7;
  }
  if (iVar6 == 5) {
LAB_0324ce38:
    func_0x05c86c90(lVar13,0,uVar9);
    lVar11 = lVar13;
  }
  else if (iVar6 != 4) {
    if (iVar6 != 0) goto LAB_0324ce6c;
    goto LAB_0324ce38;
  }
  func_0x05c86c40(puVar10,lVar11,uVar9);
  func_0x05c86c40(alStack_90[1],puVar10,uVar9);
LAB_0324ce6c:
  if (*(long *)(alStack_90[2] + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


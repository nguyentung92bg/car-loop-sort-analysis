/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Count<__Il2CppFullySharedGenericType>
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__Count___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, System_Predicate_T__o* match, const MethodInfo_314C000* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324c328) */
/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Count<__Il2CppFullySharedGenericType>
   int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__Count___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, System_Predicate_T__o* match, const
   MethodInfo_314C000* method); */

int _GameCore_Scripts_Utilities_Extensions_Extensions__Count___Il2CppFullySharedGenericType__314c000
              (long *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *apuStack_80 [2];
  byte abStack_6c [4];
  long lStack_68;
  
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  lVar9 = *(long *)(param_3 + 0x38);
  if (lVar9 == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    lVar9 = *(long *)(param_3 + 0x38);
    if (lVar9 == 0) {
      FUN_028afdac(param_3);
      lVar9 = *(long *)(param_3 + 0x38);
    }
  }
  uVar10 = (ulong)*(uint *)(*(long *)(lVar9 + 0x30) + 0xfc);
  uVar6 = uVar10 + 0xf & 0x1fffffff0;
  lVar11 = (long)apuStack_80 - uVar6;
  puVar12 = (undefined8 *)(lVar11 - uVar6);
  lVar13 = (long)puVar12 - uVar6;
  func_0x05c86c90(lVar13,0,uVar10);
  if (param_2 != 0) {
    if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50(lVar9);
    }
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar9) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_0324c120;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_0324c120:
    plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
    puVar2 = PTR_DAT_0606e130;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar8 = 0;
    do {
      lVar9 = *plVar4;
      uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar9 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_0324c18c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_0324c18c:
      uVar6 = (*(code *)*puVar3)(plVar4,puVar3[1]);
      if ((uVar6 & 1) == 0) goto LAB_0324c280;
      lVar9 = *(long *)(*(long *)(param_3 + 0x38) + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar5 = *plVar4;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == lVar9) {
            lVar9 = lVar5 + (long)*piVar7 * 0x10 + 0x138;
            goto LAB_0324c200;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      lVar9 = FUN_028afe54(plVar4,lVar9,0);
LAB_0324c200:
      lVar9 = *(long *)(lVar9 + 8);
      apuStack_80[1] = (undefined8 *)lVar11;
      (**(code **)(lVar9 + 0x10))(*(undefined8 *)(lVar9 + 8),lVar9,plVar4,apuStack_80 + 1,lVar11);
      func_0x05c86c40(lVar13,lVar11,uVar10);
      func_0x05c86c40(puVar12,lVar13,uVar10);
      apuStack_80[1] = puVar12;
      if (-1 < *(int *)(*(long *)(*(long *)(param_3 + 0x38) + 0x30) + 0x28)) {
        apuStack_80[1] = (undefined8 *)*puVar12;
      }
      puVar3 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x38);
      (*(code *)puVar3[2])(*puVar3,puVar3,param_2,apuStack_80 + 1,abStack_6c);
      iVar8 = iVar8 + (uint)abStack_6c[0];
    } while( true );
  }
  iVar8 = 0;
  goto LAB_0324c2ec;
LAB_0324c280:
  if (plVar4 != (long *)0x0) {
    lVar9 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar12 = (undefined8 *)(lVar9 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_0324c2dc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_0324c2dc:
    (*(code *)*puVar12)(plVar4,puVar12[1]);
  }
LAB_0324c2ec:
  if (*(long *)(lVar1 + 0x28) == lStack_68) {
    return iVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


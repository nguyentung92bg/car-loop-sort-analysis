/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FirstOrDefault<object>
Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault_object_ (System_Collections_Generic_IEnumerable_T__o* source, System_Predicate_T__o* predicate, const MethodInfo_314C7A0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324ca0c) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FirstOrDefault<object>
   Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault_object_
   (System_Collections_Generic_IEnumerable_T__o* source, System_Predicate_T__o* predicate, const
   MethodInfo_314C7A0* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault_object__314c7a0
          (long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = **(long **)(param_3 + 0x38);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_0324c850;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar5,0);
LAB_0324c850:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  puVar1 = PTR_DAT_0606e130;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar5 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0324c8b8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,0);
LAB_0324c8b8:
    uVar7 = (*(code *)*puVar2)(plVar3,puVar2[1]);
    if ((uVar7 & 1) == 0) {
      uVar4 = 0;
      iVar10 = 5;
      iVar9 = 5;
      goto joined_r0x0324c974;
    }
    lVar5 = *(long *)(*(long *)(param_3 + 0x38) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar5) {
          puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0324c92c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar3,lVar5,0);
LAB_0324c92c:
    uVar4 = (*(code *)*puVar2)(plVar3,puVar2[1]);
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = (**(code **)(param_2 + 0x18))
                      (*(undefined8 *)(param_2 + 0x40),uVar4,*(undefined8 *)(param_2 + 0x28));
  } while ((uVar7 & 1) == 0);
  iVar10 = 4;
  iVar9 = 4;
joined_r0x0324c974:
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar2 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0324c9cc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0606da20,0);
LAB_0324c9cc:
    (*(code *)*puVar2)(plVar3,puVar2[1]);
    iVar9 = iVar10;
  }
  if ((iVar9 == 5) || (iVar9 == 0)) {
    uVar4 = 0;
  }
  return uVar4;
}


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Count<object>
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object_ (System_Collections_Generic_IList_T__o* list, System_Predicate_T__o* match, const MethodInfo_314BCE8* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324bf3c) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Count<object>
   int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object_
   (System_Collections_Generic_IList_T__o* list, System_Predicate_T__o* match, const
   MethodInfo_314BCE8* method); */

int _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object__314bce8
              (long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_0324bd94;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar6,0);
LAB_0324bd94:
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_0606e130;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar10 = 0;
  do {
    lVar6 = *plVar4;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_0324be00;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_0324be00:
    uVar8 = (*(code *)*puVar3)(plVar4,puVar3[1]);
    if ((uVar8 & 1) == 0) break;
    lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    lVar7 = *plVar4;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar6) {
          puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_0324be74;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar4,lVar6,0);
LAB_0324be74:
    uVar5 = (*(code *)*puVar3)(plVar4,puVar3[1]);
    uVar2 = (**(code **)(param_2 + 0x18))
                      (*(undefined8 *)(param_2 + 0x40),uVar5,*(undefined8 *)(param_2 + 0x28));
    iVar10 = iVar10 + (uVar2 & 1);
  } while( true );
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar3 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_0324bf10;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_0324bf10:
    (*(code *)*puVar3)(plVar4,puVar3[1]);
  }
  return iVar10;
}


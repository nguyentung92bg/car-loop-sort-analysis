/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShiftRight<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftRight___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_314EF58* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$ShiftRight<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftRight___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_314EF58* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftRight___Il2CppFullySharedGenericType__314ef58
               (long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int *piStack_70;
  long lStack_68;
  int iStack_5c;
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  lVar12 = *(long *)(param_2 + 0x38);
  if (lVar12 == 0) {
    FUN_028afdac(param_2);
    lVar12 = *(long *)(param_2 + 0x38);
  }
  uVar10 = (ulong)*(uint *)(*(long *)(lVar12 + 0x20) + 0xfc);
  uVar7 = uVar10 + 0xf & 0x1fffffff0;
  lVar5 = (long)&piStack_70 - uVar7;
  plVar9 = (long *)(lVar5 - uVar7);
  lVar11 = (long)plVar9 - uVar7;
  func_0x05c86c90(lVar11,0,uVar10);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *(long *)(lVar12 + 8);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_028afd50(lVar12);
  }
  lVar4 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar12) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_0324f044;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar12,0);
LAB_0324f044:
  iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (iVar2 != 0) {
    lVar12 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    lVar4 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar12) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0324f0b8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar12,0);
LAB_0324f0b8:
    iStack_5c = (*(code *)*puVar3)(param_1,puVar3[1]);
    lVar12 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    iStack_5c = iStack_5c + -1;
    lVar4 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar12) {
          lVar12 = lVar4 + (long)*piVar8 * 0x10 + 0x138;
          goto LAB_0324f134;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    lVar12 = FUN_028afe54(param_1,lVar12,0);
LAB_0324f134:
    piStack_70 = &iStack_5c;
    lVar12 = *(long *)(lVar12 + 8);
    lStack_68 = lVar5;
    (**(code **)(lVar12 + 0x10))(*(undefined8 *)(lVar12 + 8),lVar12,param_1,&piStack_70,lVar5);
    func_0x05c86c40(lVar11,lVar5,uVar10);
    lVar12 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar12) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0324f1c8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar12,0);
LAB_0324f1c8:
    iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
    lVar12 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar12) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar8 + 4) * 0x10 + 0x138);
          goto LAB_0324f244;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar12,4);
LAB_0324f244:
    (*(code *)*puVar3)(param_1,iVar2 + -1,puVar3[1]);
    func_0x05c86c40(plVar9,lVar11,uVar10);
    plVar6 = *(long **)(param_2 + 0x38);
    lVar12 = *plVar6;
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
      plVar6 = *(long **)(param_2 + 0x38);
    }
    if (-1 < *(int *)(plVar6[4] + 0x28)) {
      plVar9 = (long *)*plVar9;
    }
    iStack_5c = 0;
    lVar11 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar12) {
          lVar12 = lVar11 + (long)(*piVar8 + 3) * 0x10 + 0x138;
          goto LAB_0324f2e4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    lVar12 = FUN_028afe54(param_1,lVar12,3);
LAB_0324f2e4:
    piStack_70 = &iStack_5c;
    lVar12 = *(long *)(lVar12 + 8);
    lStack_68 = (long)plVar9;
    (**(code **)(lVar12 + 0x10))(*(undefined8 *)(lVar12 + 8),lVar12,param_1,&piStack_70,plVar9);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


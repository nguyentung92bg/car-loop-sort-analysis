/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShiftLeft<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftLeft___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_314E958* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$ShiftLeft<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftLeft___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_314E958* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ShiftLeft___Il2CppFullySharedGenericType__314e958
               (long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puStack_70;
  long lStack_68;
  undefined4 uStack_5c;
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  lVar11 = *(long *)(param_2 + 0x38);
  if (lVar11 == 0) {
    FUN_028afdac(param_2);
    lVar11 = *(long *)(param_2 + 0x38);
  }
  uVar9 = (ulong)*(uint *)(*(long *)(lVar11 + 0x20) + 0xfc);
  uVar6 = uVar9 + 0xf & 0x1fffffff0;
  lVar5 = (long)&puStack_70 - uVar6;
  plVar8 = (long *)(lVar5 - uVar6);
  lVar10 = (long)plVar8 - uVar6;
  func_0x05c86c90(lVar10,0,uVar9);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *(long *)(lVar11 + 8);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_028afd50(lVar11);
  }
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar11) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_0324ea44;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar11,0);
LAB_0324ea44:
  iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (iVar2 != 0) {
    lVar11 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50(lVar11);
    }
    uStack_5c = 0;
    lVar4 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar11) {
          lVar11 = lVar4 + (long)*piVar7 * 0x10 + 0x138;
          goto LAB_0324eabc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    lVar11 = FUN_028afe54(param_1,lVar11,0);
LAB_0324eabc:
    puStack_70 = &uStack_5c;
    lVar11 = *(long *)(lVar11 + 8);
    lStack_68 = lVar5;
    (**(code **)(lVar11 + 0x10))(*(undefined8 *)(lVar11 + 8),lVar11,param_1,&puStack_70,lVar5);
    func_0x05c86c40(lVar10,lVar5,uVar9);
    lVar11 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50(lVar11);
    }
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar11) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_0324eb54;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar11,4);
LAB_0324eb54:
    (*(code *)*puVar3)(param_1,0,puVar3[1]);
    func_0x05c86c40(plVar8,lVar10,uVar9);
    lVar10 = *(long *)(param_2 + 0x38);
    lVar11 = *(long *)(lVar10 + 8);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50(lVar11);
      lVar10 = *(long *)(param_2 + 0x38);
    }
    if (-1 < *(int *)(*(long *)(lVar10 + 0x20) + 0x28)) {
      plVar8 = (long *)*plVar8;
    }
    lVar10 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar11) {
          lVar11 = lVar10 + (long)(*piVar7 + 2) * 0x10 + 0x138;
          goto LAB_0324ebf0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    lVar11 = FUN_028afe54(param_1,lVar11,2);
LAB_0324ebf0:
    lVar11 = *(long *)(lVar11 + 8);
    puStack_70 = (undefined4 *)plVar8;
    (**(code **)(lVar11 + 0x10))(*(undefined8 *)(lVar11 + 8),lVar11,param_1,&puStack_70,plVar8);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


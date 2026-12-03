/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Swap<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Swap___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, int32_t firstIndex, int32_t secondIndex, const MethodInfo_3151B18* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Swap<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Swap___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, int32_t firstIndex, int32_t secondIndex, const
   MethodInfo_3151B18* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Swap___Il2CppFullySharedGenericType__3151b18
               (long *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long alStack_b0 [2];
  long *plStack_a0;
  long lStack_98;
  long *plStack_90;
  long lStack_88;
  uint *puStack_80;
  long *plStack_78;
  uint uStack_6c;
  long lStack_68;
  
  lStack_88 = tpidr_el0;
  lStack_68 = *(long *)(lStack_88 + 0x28);
  plVar8 = *(long **)(param_4 + 0x38);
  if (plVar8 == (long *)0x0) {
    FUN_028afdac(param_4);
    plVar8 = *(long **)(param_4 + 0x38);
  }
  uVar9 = (ulong)*(uint *)(plVar8[2] + 0xfc);
  uVar11 = uVar9 + 0xf & 0x1fffffff0;
  lVar2 = (long)alStack_b0 - uVar11;
  lVar10 = lVar2 - uVar11;
  alStack_b0[1] = lVar10 - uVar11;
  plStack_a0 = (long *)(alStack_b0[1] - uVar11);
  lStack_98 = (long)plStack_a0 - uVar11;
  plStack_90 = (long *)(lStack_98 - uVar11);
  lVar6 = (long)plStack_90 - uVar11;
  func_0x05c86c90(lVar6,0,uVar9);
  lVar12 = lVar6 - uVar11;
  func_0x05c86c90(lVar12,0,uVar9);
  if ((-1 < (int)(param_3 | param_2)) && (param_2 != param_3)) {
    if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar1 = *plVar8;
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50(lVar1);
    }
    lVar3 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar3 + 0x12e);
    uStack_6c = param_3;
    if (uVar11 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == lVar1) {
          lVar1 = lVar3 + (long)*piVar5 * 0x10 + 0x138;
          goto LAB_03251c90;
        }
        uVar11 = uVar11 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar11 != 0);
    }
    lVar1 = FUN_028afe54(param_1,lVar1,0);
LAB_03251c90:
    puStack_80 = &uStack_6c;
    lVar1 = *(long *)(lVar1 + 8);
    plStack_78 = (long *)lVar2;
    (**(code **)(lVar1 + 0x10))(*(undefined8 *)(lVar1 + 8),lVar1,param_1,&puStack_80,lVar2);
    func_0x05c86c40(lVar6,lVar2,uVar9);
    lVar2 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    plVar8 = plStack_90;
    lVar1 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar1 + 0x12e);
    uStack_6c = param_2;
    if (uVar11 != 0) {
      piVar5 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == lVar2) {
          lVar2 = lVar1 + (long)*piVar5 * 0x10 + 0x138;
          goto LAB_03251d30;
        }
        uVar11 = uVar11 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar11 != 0);
    }
    lVar2 = FUN_028afe54(param_1,lVar2,0);
LAB_03251d30:
    puStack_80 = &uStack_6c;
    lVar2 = *(long *)(lVar2 + 8);
    plStack_78 = (long *)lVar10;
    (**(code **)(lVar2 + 0x10))(*(undefined8 *)(lVar2 + 8),lVar2,param_1,&puStack_80,lVar10);
    func_0x05c86c40(lVar12,lVar10,uVar9);
    lVar2 = alStack_b0[1];
    func_0x05c86c40(alStack_b0[1],lVar6,uVar9);
    plVar7 = plStack_a0;
    func_0x05c86c40(plStack_a0,lVar2,uVar9);
    plVar4 = *(long **)(param_4 + 0x38);
    lVar2 = *plVar4;
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
      plVar4 = *(long **)(param_4 + 0x38);
    }
    if (-1 < *(int *)(plVar4[2] + 0x28)) {
      plVar7 = (long *)*plVar7;
    }
    lVar6 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar11 != 0) {
      piVar5 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == lVar2) {
          lVar2 = lVar6 + (long)(*piVar5 + 1) * 0x10 + 0x138;
          uStack_6c = param_2;
          goto LAB_03251e08;
        }
        uVar11 = uVar11 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar11 != 0);
    }
    uStack_6c = param_2;
    lVar2 = FUN_028afe54(param_1,lVar2,1);
LAB_03251e08:
    puStack_80 = &uStack_6c;
    lVar2 = *(long *)(lVar2 + 8);
    plStack_78 = plVar7;
    (**(code **)(lVar2 + 0x10))(*(undefined8 *)(lVar2 + 8),lVar2,param_1,&puStack_80,plVar7);
    lVar2 = lStack_98;
    func_0x05c86c40(lStack_98,lVar12,uVar9);
    func_0x05c86c40(plVar8,lVar2,uVar9);
    plVar7 = *(long **)(param_4 + 0x38);
    lVar2 = *plVar7;
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
      plVar7 = *(long **)(param_4 + 0x38);
    }
    if (-1 < *(int *)(plVar7[2] + 0x28)) {
      plVar8 = (long *)*plVar8;
    }
    lVar6 = *param_1;
    uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar9 != 0) {
      piVar5 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == lVar2) {
          lVar2 = lVar6 + (long)(*piVar5 + 1) * 0x10 + 0x138;
          uStack_6c = param_3;
          goto LAB_03251ecc;
        }
        uVar9 = uVar9 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar9 != 0);
    }
    uStack_6c = param_3;
    lVar2 = FUN_028afe54(param_1,lVar2,1);
LAB_03251ecc:
    puStack_80 = &uStack_6c;
    lVar2 = *(long *)(lVar2 + 8);
    plStack_78 = plVar8;
    (**(code **)(lVar2 + 0x10))(*(undefined8 *)(lVar2 + 8),lVar2,param_1,&puStack_80,plVar8);
  }
  if (*(long *)(lStack_88 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


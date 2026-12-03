/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$Complete
void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__Complete (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$Complete
   void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__Complete
   (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__Complete_28d678c
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_28;
  
  *(undefined1 *)(param_1 + 0x38) = 1;
  puVar2 = PTR_DAT_06071420;
  if ((bRam000000000646d5a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06071428);
    bRam000000000646d5a6 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = *(long **)(param_1 + 0x30);
  lVar8 = *(long *)PTR_DAT_06071428;
  if (*(long *)(lVar8 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060717b8);
    if (*(long *)(lVar8 + 0x38) == 0) {
      FUN_028afdac(lVar8);
    }
  }
  if (param_1 == 0) {
    return;
  }
  if (plVar6 == (long *)0x0) {
    return;
  }
  lVar7 = **(long **)(lVar8 + 0x38);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
  }
  lVar9 = *plVar6;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar7) {
        puVar4 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_0331a1ac;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar6,lVar7,0);
LAB_0331a1ac:
  lVar7 = (*(code *)*puVar4)(plVar6,puVar4[1]);
  if (lVar7 == 0) {
    return;
  }
  uStack_28 = 0;
  uVar5 = System_Nullable_int____ctor_37d569c
                    (&uStack_28,*(undefined4 *)(lVar7 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
  if ((char)uStack_28 == '\0') {
    return;
  }
  if (uStack_28._4_4_ < 1) {
    return;
  }
  uVar10 = _Project_Scripts_Gameplay_States_StatesHelper__TryToClearState_object__321ba20
                     (uVar5,plVar6,param_1,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x20));
  if ((uVar10 & 1) == 0) {
    return;
  }
  _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object__321b7b0
            (lVar3,plVar6,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x28));
  lVar3 = **(long **)(lVar8 + 0x38);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar8 = *plVar6;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_0331a290;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar6,lVar3,1);
LAB_0331a290:
  uVar10 = (*(code *)*puVar4)(plVar6,puVar4[1]);
  puVar2 = PTR_DAT_060717b8;
  if ((uVar10 & 1) != 0) {
    lVar3 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x90);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    }
  }
  lVar3 = *plVar6;
  bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
  if ((*(byte *)(lVar3 + 0x130) < bVar1) ||
     (*(long *)(*(long *)(lVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b38)) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if ((bVar1 <= *(byte *)(lVar3 + 0x130)) &&
       (*(long *)(*(long *)(lVar3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58)) {
      lVar3 = plVar6[0xb];
      if (lVar3 == 0) goto LAB_0331a410;
      if (0 < *(int *)(lVar3 + 0x18)) {
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,0,*(undefined8 *)PTR_DAT_060721a8);
        if (lVar3 == 0) goto LAB_0331a410;
        plVar6 = *(long **)(lVar3 + 0x18);
        goto LAB_0331a33c;
      }
    }
    plVar6 = (long *)0x0;
  }
LAB_0331a33c:
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
  if ((uVar10 & 1) != 0) {
    if (plVar6 == (long *)0x0) {
LAB_0331a410:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((((ulong)plVar6[0x1a] >> 0x20 == 0) && ((plVar6[0x1a] & 0xffU) != 0)) ||
       (uVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsTransferringUnits_2b6ce60
                           (plVar6,0), (uVar10 & 1) == 0)) {
      (**(code **)(*plVar6 + 0x3a8))(plVar6,*(undefined8 *)(*plVar6 + 0x3b0));
      (**(code **)(*plVar6 + 0x3c8))(plVar6,*(undefined8 *)(*plVar6 + 0x3d0));
      (**(code **)(*plVar6 + 0x318))(plVar6,*(undefined8 *)(*plVar6 + 800));
    }
  }
  return;
}


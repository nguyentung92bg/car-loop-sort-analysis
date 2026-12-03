/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$CompleteState<object>
void _Project_Scripts_Gameplay_States_StatesHelper__CompleteState_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, _Project_Scripts_Gameplay_States_BaseState_o* completedState, const MethodInfo_321A0A8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$CompleteState<object>
   void _Project_Scripts_Gameplay_States_StatesHelper__CompleteState_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder,
   _Project_Scripts_Gameplay_States_BaseState_o* completedState, const MethodInfo_321A0A8* method);
    */

void _Project_Scripts_Gameplay_States_StatesHelper__CompleteState_object__321a0a8
               (undefined8 param_1,long *param_2,long param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060717b8);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 == (long *)0x0) {
    return;
  }
  lVar5 = **(long **)(param_4 + 0x38);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
  }
  lVar6 = *param_2;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_0331a1ac;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331a1ac:
  lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
  if (lVar5 == 0) {
    return;
  }
  uStack_28 = 0;
  uVar4 = System_Nullable_int____ctor_37d569c
                    (&uStack_28,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
  if ((char)uStack_28 == '\0') {
    return;
  }
  if (uStack_28._4_4_ < 1) {
    return;
  }
  uVar7 = _Project_Scripts_Gameplay_States_StatesHelper__TryToClearState_object__321ba20
                    (uVar4,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x20));
  if ((uVar7 & 1) == 0) {
    return;
  }
  _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object__321b7b0
            (param_1,param_2,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x28));
  lVar5 = **(long **)(param_4 + 0x38);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
  }
  lVar6 = *param_2;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
        goto LAB_0331a290;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar5,1);
LAB_0331a290:
  uVar7 = (*(code *)*puVar3)(param_2,puVar3[1]);
  puVar2 = PTR_DAT_060717b8;
  if ((uVar7 & 1) != 0) {
    lVar5 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x90);
    if (lVar5 != 0) {
      (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
    }
  }
  lVar5 = *param_2;
  bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
  if ((*(byte *)(lVar5 + 0x130) < bVar1) ||
     (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b38)) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if ((bVar1 <= *(byte *)(lVar5 + 0x130)) &&
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58)) {
      lVar5 = param_2[0xb];
      if (lVar5 == 0) goto LAB_0331a410;
      if (0 < *(int *)(lVar5 + 0x18)) {
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,0,*(undefined8 *)PTR_DAT_060721a8);
        if (lVar5 == 0) goto LAB_0331a410;
        param_2 = *(long **)(lVar5 + 0x18);
        goto LAB_0331a33c;
      }
    }
    param_2 = (long *)0x0;
  }
LAB_0331a33c:
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(param_2,0,0);
  if ((uVar7 & 1) != 0) {
    if (param_2 == (long *)0x0) {
LAB_0331a410:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((((ulong)param_2[0x1a] >> 0x20 == 0) && ((param_2[0x1a] & 0xffU) != 0)) ||
       (uVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsTransferringUnits_2b6ce60
                          (param_2,0), (uVar7 & 1) == 0)) {
      (**(code **)(*param_2 + 0x3a8))(param_2,*(undefined8 *)(*param_2 + 0x3b0));
      (**(code **)(*param_2 + 0x3c8))(param_2,*(undefined8 *)(*param_2 + 0x3d0));
      (**(code **)(*param_2 + 0x318))(param_2,*(undefined8 *)(*param_2 + 800));
    }
  }
  return;
}


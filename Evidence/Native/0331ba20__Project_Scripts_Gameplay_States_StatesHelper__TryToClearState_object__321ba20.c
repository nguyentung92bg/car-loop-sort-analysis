/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$TryToClearState<object>
bool _Project_Scripts_Gameplay_States_StatesHelper__TryToClearState_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, _Project_Scripts_Gameplay_States_BaseState_o* state, const MethodInfo_321BA20* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$TryToClearState<object>
   bool _Project_Scripts_Gameplay_States_StatesHelper__TryToClearState_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder,
   _Project_Scripts_Gameplay_States_BaseState_o* state, const MethodInfo_321BA20* method); */

undefined8
_Project_Scripts_Gameplay_States_StatesHelper__TryToClearState_object__321ba20
          (undefined8 param_1,long *param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  plVar6 = *(long **)(param_4 + 0x38);
  if (plVar6 == (long *)0x0) {
    FUN_028afdac(param_4);
    plVar6 = *(long **)(param_4 + 0x38);
  }
  if ((*(byte *)(*plVar6 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar2 = thunk_FUN_0287a350();
  _Project_Scripts_Gameplay_States_StatesHelper___c__DisplayClass12_0_object____ctor_413cdb0
            (lVar2,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
  if (lVar2 == 0) {
LAB_0331bd20:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = (long *)(lVar2 + 0x10);
  *plVar6 = param_3;
  thunk_FUN_028d9024(plVar6,param_3);
  if (param_2 != (long *)0x0) {
    lVar5 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    lVar7 = *param_2;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar5) {
          puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_0331baf0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331baf0:
    lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
    if (lVar5 == 0) {
      return 0;
    }
    if (*plVar6 != 0) {
      lVar5 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50(lVar5);
      }
      lVar7 = *param_2;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar5) {
            puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_0331bb6c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331bb6c:
      lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
      lVar7 = *(long *)(*(long *)(param_4 + 0x38) + 0x30);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      uVar4 = thunk_FUN_0287a350(lVar7);
      System_Predicate_object____ctor_3873ed0
                (uVar4,lVar2,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x28),
                 *(undefined8 *)(*(long *)(param_4 + 0x38) + 0x38));
      if (lVar5 != 0) {
        iVar1 = System_Collections_Generic_List_object___FindIndex_35b4048
                          (lVar5,uVar4,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x40));
        if (iVar1 == -1) {
          return 0;
        }
        lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50(lVar2);
        }
        lVar5 = *param_2;
        uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == lVar2) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_0331bc54;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar2,0);
LAB_0331bc54:
        lVar2 = (*(code *)*puVar3)(param_2,puVar3[1]);
        if ((lVar2 != 0) &&
           (plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar2,iVar1,
                                        *(undefined8 *)(*(long *)(param_4 + 0x38) + 0x48)),
           plVar6 != (long *)0x0)) {
          _Project_Scripts_Gameplay_States_BaseState__StopListeningIfNeeded_28cab34(plVar6,0);
          lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
          if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
            lVar2 = FUN_028afd50(lVar2);
          }
          lVar5 = *param_2;
          uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar2) {
                puVar3 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_0331bce8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar2,0);
LAB_0331bce8:
          lVar2 = (*(code *)*puVar3)(param_2,puVar3[1]);
          if (lVar2 != 0) {
            System_Collections_Generic_List_object___RemoveAt_35b5154
                      (lVar2,iVar1,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x58));
            (**(code **)(*plVar6 + 0x1e8))(plVar6,*(undefined8 *)(*plVar6 + 0x1f0));
            return 1;
          }
        }
      }
      goto LAB_0331bd20;
    }
  }
  return 0;
}


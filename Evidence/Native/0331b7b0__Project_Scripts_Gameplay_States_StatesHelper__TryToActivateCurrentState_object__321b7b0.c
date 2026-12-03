/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$TryToActivateCurrentState<object>
bool _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const MethodInfo_321B7B0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331b9c0) */
/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$TryToActivateCurrentState<object>
   bool _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const
   MethodInfo_321B7B0* method); */

undefined8
_Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object__321b7b0
          (undefined8 param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (param_2 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    lVar3 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar4 = *param_2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == lVar3) {
          puVar1 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_0331b87c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)FUN_028afe54(param_2,lVar3,0);
LAB_0331b87c:
    lVar3 = (*(code *)*puVar1)(param_2,puVar1[1]);
    uVar2 = 0;
    if (lVar3 != 0) {
      uStack_68 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_68,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      uVar2 = 0;
      if (((char)uStack_68 != '\0') && (0 < uStack_68._4_4_)) {
        lVar3 = **(long **)(param_3 + 0x38);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50(lVar3);
        }
        lVar4 = *param_2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == lVar3) {
              puVar1 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_0331b924;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)FUN_028afe54(param_2,lVar3,0);
LAB_0331b924:
        lVar3 = (*(code *)*puVar1)(param_2,puVar1[1]);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_68,lVar3,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x20));
        uStack_48 = uStack_60;
        uStack_50 = uStack_68;
        lStack_40 = lStack_58;
        while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_50,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x48)),
              (uVar5 & 1) != 0) {
          if (lStack_40 != 0) {
            _Project_Scripts_Gameplay_States_BaseState__StartListeningIfNeeded_28cab08(lStack_40,0);
          }
        }
        uVar2 = System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_50,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x50));
        _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object__321b240
                  (uVar2,param_2,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x58));
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


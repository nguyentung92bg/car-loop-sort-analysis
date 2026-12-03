/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$StopAllStateListeners<object>
void _Project_Scripts_Gameplay_States_StatesHelper__StopAllStateListeners_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const MethodInfo_321B508* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331b690) */
/* WARNING: Removing unreachable block (ram,0x0331b748) */
/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$StopAllStateListeners<object>
   void _Project_Scripts_Gameplay_States_StatesHelper__StopAllStateListeners_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const
   MethodInfo_321B508* method); */

void _Project_Scripts_Gameplay_States_StatesHelper__StopAllStateListeners_object__321b508
               (undefined8 param_1,long *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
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
    FUN_028afdac(param_3);
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (param_2 != (long *)0x0) {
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
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_0331b5a0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_2,lVar3,0);
LAB_0331b5a0:
    lVar3 = (*(code *)*puVar2)(param_2,puVar2[1]);
    if (lVar3 != 0) {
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
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_0331b614;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_2,lVar3,0);
LAB_0331b614:
      lVar3 = (*(code *)*puVar2)(param_2,puVar2[1]);
      if (lVar3 != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_68,lVar3,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x18));
        uStack_48 = uStack_60;
        uStack_50 = uStack_68;
        lStack_40 = lStack_58;
        while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_50,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x40)),
              (uVar5 & 1) != 0) {
          if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _Project_Scripts_Gameplay_States_BaseState__StopListeningIfNeeded_28cab34(lStack_40,0);
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x48));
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
              puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_0331b6f8;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_2,lVar3,0);
LAB_0331b6f8:
        lVar3 = (*(code *)*puVar2)(param_2,puVar2[1]);
        if (lVar3 != 0) {
          iVar1 = *(int *)(lVar3 + 0x18);
          *(undefined4 *)(lVar3 + 0x18) = 0;
          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
          if (iVar1 < 1) {
            return;
          }
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


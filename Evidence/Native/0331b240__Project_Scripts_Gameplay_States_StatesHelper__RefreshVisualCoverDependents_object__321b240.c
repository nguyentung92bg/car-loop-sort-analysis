/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$RefreshVisualCoverDependents<object>
void _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const MethodInfo_321B240* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$RefreshVisualCoverDependents<object>
   void _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, const
   MethodInfo_321B240* method); */

void _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object__321b240
               (undefined8 param_1,long *param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06097048);
    FUN_028c25b8(PTR_DAT_06072188);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (param_2 != (long *)0x0) {
    lVar6 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    lVar8 = *param_2;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar6) {
          puVar3 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0331b2f0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar6,0);
LAB_0331b2f0:
    lVar6 = (*(code *)*puVar3)(param_2,puVar3[1]);
    puVar1 = PTR_DAT_06072188;
    if ((lVar6 != 0) && (0 < *(int *)(lVar6 + 0x18))) {
      iVar12 = 0;
      do {
        uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar12,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x18));
        lVar8 = thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar1);
        puVar2 = PTR_DAT_06097048;
        if (lVar8 != 0) break;
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(lVar6 + 0x18));
      if (0 < *(int *)(lVar6 + 0x18)) {
        iVar12 = 0;
        do {
          uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar6,iVar12,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x18));
          plVar5 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar2);
          if (plVar5 != (long *)0x0) {
            lVar9 = *plVar5;
            lVar7 = *(long *)puVar2;
            uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == lVar7) {
                  puVar3 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_0331b3d8;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar3 = (undefined8 *)FUN_028afe54(plVar5,lVar7,0);
LAB_0331b3d8:
            (*(code *)*puVar3)(plVar5,lVar8 != 0,puVar3[1]);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(lVar6 + 0x18));
      }
    }
  }
  return;
}


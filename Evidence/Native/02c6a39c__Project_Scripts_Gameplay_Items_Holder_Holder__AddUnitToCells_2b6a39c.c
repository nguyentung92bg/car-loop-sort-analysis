/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AddUnitToCells
void _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, System_Nullable_int__o index, bool skipCountChangedTrigger, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AddUnitToCells
   void _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, System_Nullable_int__o index, bool
   skipCountChangedTrigger, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells_2b6a39c
               (long *param_1,long *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  
  if ((bRam000000000646ecdf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ff8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ecdf = 1;
  }
  if ((param_3 & 0xff) == 0) {
    lVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(param_1);
    if (lVar7 == 0) goto LAB_02c6a5e0;
    param_3 = (ulong)*(uint *)(lVar7 + 0x10);
  }
  else {
    param_3 = param_3 >> 0x20;
  }
  if ((param_1 != (long *)0x0) &&
     (uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCellCoordinates_2b6aeb4
                        (param_1,param_3), param_2 != (long *)0x0)) {
    iVar3 = (**(code **)(*param_2 + 0x248))(param_2,*(undefined8 *)(*param_2 + 0x250));
    puVar2 = PTR_DAT_06079ff8;
    iVar12 = (int)uVar6;
    if (iVar12 < iVar3 + iVar12) {
      uVar13 = uVar6 & 0xffffffff;
      do {
        iVar4 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
        iVar14 = (int)(uVar6 >> 0x20);
        iVar3 = iVar14;
        if (iVar14 < iVar4 + iVar14) {
          do {
            lVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6af20
                              (param_1,uVar13,iVar3);
            if (lVar7 == 0) goto LAB_02c6a5e0;
            *(long *)(lVar7 + 0x20) = (long)param_2;
            thunk_FUN_028d9024((long *)(lVar7 + 0x20),param_2);
            lVar8 = param_2[0xb];
            if (lVar8 == 0) goto LAB_02c6a5e0;
            lVar9 = *(long *)(lVar8 + 0x10);
            lVar11 = *(long *)puVar2;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar9 == 0) goto LAB_02c6a5e0;
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
              *plVar10 = lVar7;
              thunk_FUN_028d9024(plVar10,lVar7);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            iVar3 = iVar3 + 1;
            iVar4 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
          } while (iVar3 < iVar4 + iVar14);
        }
        uVar1 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar1;
        iVar3 = (**(code **)(*param_2 + 0x248))(param_2,*(undefined8 *)(*param_2 + 0x250));
      } while ((int)uVar1 < iVar3 + iVar12);
    }
    lVar7 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    if (lVar7 != 0) {
      UnityEngine_Transform__SetParent_58745ac(lVar7,param_1[5],0);
      (**(code **)(*param_1 + 0x3c8))(param_1,*(undefined8 *)(*param_1 + 0x3d0));
      if (((param_4 & 1) == 0) && (lVar7 = param_1[8], lVar7 != 0)) {
        uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x02c6a5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),uVar5,*(undefined8 *)(lVar7 + 0x28));
        return;
      }
      return;
    }
  }
LAB_02c6a5e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$InitializeCells
void _Project_Scripts_Gameplay_Items_Holder_Holder__InitializeCells (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o* holderData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$InitializeCells
   void _Project_Scripts_Gameplay_Items_Holder_Holder__InitializeCells
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o*
   holderData, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__InitializeCells_2b6a8cc
               (long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  
  if ((bRam000000000646ecdb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ff8);
    FUN_028c25b8(PTR_DAT_0607fca0);
    FUN_028c25b8(PTR_DAT_0607a000);
    FUN_028c25b8(PTR_DAT_0607a008);
    bRam000000000646ecdb = 1;
  }
  if (param_2 != 0) {
    iVar8 = *(int *)(param_2 + 0x1c);
    plVar9 = (long *)(param_1 + 0x30);
    lVar5 = *plVar9;
    *(int *)(param_1 + 0x20) = iVar8;
    iVar1 = *(int *)(param_2 + 0x20);
    *(int *)(param_1 + 0x24) = iVar1;
    if (lVar5 == 0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a008);
      System_Collections_Generic_List_object____ctor_35b302c
                (lVar5,iVar1 * iVar8,*(undefined8 *)PTR_DAT_0607a000);
      *plVar9 = lVar5;
      thunk_FUN_028d9024(plVar9,lVar5);
      lVar5 = *plVar9;
      if (lVar5 == 0) goto LAB_02c6aa58;
    }
    iVar8 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar8) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar8,0);
    }
    puVar3 = PTR_DAT_06079ff8;
    if (0 < *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20)) {
      iVar8 = 0;
      do {
        lVar5 = *(long *)(param_1 + 0x30);
        uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell_2b6aa5c(param_1,iVar8);
        if (lVar5 == 0) goto LAB_02c6aa58;
        lVar6 = *(long *)(lVar5 + 0x10);
        lVar7 = *(long *)puVar3;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar6 == 0) goto LAB_02c6aa58;
        uVar2 = *(uint *)(lVar5 + 0x18);
        if (uVar2 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar2 + 1;
          *(undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20) = uVar4;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,uVar4,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20));
    }
    return;
  }
LAB_02c6aa58:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


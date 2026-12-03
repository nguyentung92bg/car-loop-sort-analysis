/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetTargetPositionByColumn
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_Holder__GetTargetPositionByColumn (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetTargetPositionByColumn
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_Holder__GetTargetPositionByColumn
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Holder_Holder__GetTargetPositionByColumn_2b71720
                (long param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam000000000646ed18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079f80);
    FUN_028c25b8(PTR_DAT_0607ffe8);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ed18 = 1;
  }
  if ((((param_2 != (long *)0x0) && (param_2[0xb] != 0)) &&
      (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                         (param_2[0xb],0,*(undefined8 *)PTR_DAT_060721a8), lVar5 != 0)) &&
     (*(long *)(param_1 + 0xb8) != 0)) {
    iVar4 = *(int *)(param_1 + 0x20);
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(lVar5 + 0x10) / iVar4;
    }
    iVar4 = *(int *)(lVar5 + 0x10) - iVar2 * iVar4;
    lVar5 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                      (*(long *)(param_1 + 0xb8),iVar4,*(undefined8 *)PTR_DAT_06079f80);
    if (lVar5 != 0) {
      iVar2 = System_Collections_Generic_List_object___IndexOf_35b4530
                        (lVar5,param_2,*(undefined8 *)PTR_DAT_0607ffe8);
      puVar1 = PTR_DAT_060734b8;
      if (iVar2 < 0) {
        uVar8 = 0;
      }
      else {
        iVar7 = 0;
        uVar8 = 0xffffffff;
        do {
          plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar5,iVar7,*(undefined8 *)puVar1);
          if (plVar6 == (long *)0x0) goto LAB_02c71928;
          iVar3 = (**(code **)(*plVar6 + 600))(plVar6,*(undefined8 *)(*plVar6 + 0x260));
          iVar7 = iVar7 + 1;
          uVar8 = iVar3 + uVar8;
        } while (iVar7 <= iVar2);
        uVar8 = ~uVar8;
      }
      lVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6af20
                        (param_1,iVar4,*(int *)(param_1 + 0x24) + uVar8);
      if (lVar5 != 0) {
        fVar9 = (float)_Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890();
        iVar4 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
        if (0 < iVar4 + -1) {
          iVar4 = 0;
          do {
            lVar5 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetFrontCell_2b69af8(lVar5);
            if (lVar5 == 0) goto LAB_02c71928;
            fVar10 = (float)_Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890()
            ;
            fVar9 = fVar9 + fVar10;
            iVar4 = iVar4 + 1;
            iVar2 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
          } while (iVar4 < iVar2 + -1);
        }
        iVar4 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
        return fVar9 / (float)iVar4;
      }
    }
  }
LAB_02c71928:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


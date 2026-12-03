/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CountEmptyCellsInRange
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__CountEmptyCellsInRange (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t fromExclusive, int32_t toExclusive, int32_t cellCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CountEmptyCellsInRange
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__CountEmptyCellsInRange
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t fromExclusive, int32_t
   toExclusive, int32_t cellCount, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Items_Holder_Holder__CountEmptyCellsInRange_2b71d14
              (undefined8 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if ((int)param_2 < param_3) {
    iVar4 = param_2 + 1;
    param_4 = ~param_2 + param_3;
    iVar5 = 0;
    if (iVar4 < param_3) {
      do {
        lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
        if (lVar2 == 0) {
LAB_02c71e34:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar3 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                          (lVar2,iVar4,0);
        uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit_2b71e38(uVar3,uVar3);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + (uVar1 & 1);
      } while (param_3 != iVar4);
    }
  }
  else if (param_3 < (int)param_2) {
    iVar4 = param_2 + 1;
    if (iVar4 < param_4) {
      iVar5 = 0;
      do {
        lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
        if (lVar2 == 0) goto LAB_02c71e34;
        uVar3 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                          (lVar2,iVar4,0);
        uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit_2b71e38(uVar3,uVar3);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + (uVar1 & 1);
      } while (param_4 != iVar4);
    }
    else {
      iVar5 = 0;
    }
    param_4 = ~param_2 + param_3 + param_4;
    if (0 < param_3) {
      iVar4 = 0;
      do {
        lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
        if (lVar2 == 0) goto LAB_02c71e34;
        uVar3 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                          (lVar2,iVar4,0);
        uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit_2b71e38(uVar3,uVar3);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + (uVar1 & 1);
      } while (param_3 != iVar4);
    }
  }
  else {
    iVar5 = 0;
    param_4 = 0;
  }
  return param_4 - iVar5;
}


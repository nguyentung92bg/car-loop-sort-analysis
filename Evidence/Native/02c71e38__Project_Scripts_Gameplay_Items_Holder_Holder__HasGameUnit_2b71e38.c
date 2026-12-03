/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$HasGameUnit
bool _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_SplineCellData_o* cellData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$HasGameUnit
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_SplineCellData_o* cellData, const
   MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__HasGameUnit_2b71e38
               (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) < 0)) {
    return 0;
  }
  lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968();
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((bRam000000000646d914 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073440,iVar1,0);
    FUN_028c25b8(PTR_DAT_06073448);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d914 = 1;
  }
  if (iVar1 < 0) {
    return 0;
  }
  lVar4 = *(long *)(lVar4 + 0x38);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) <= iVar1) {
      return 0;
    }
    lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar4,iVar1,*(undefined8 *)PTR_DAT_06073448);
    if (lVar4 != 0) {
      uVar5 = *(undefined8 *)(lVar4 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      puVar2 = PTR_DAT_0606d8f8;
      if ((bRam0000000006480898 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
        bRam0000000006480898 = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__CompareBaseObjects_586c370(uVar5,0);
      return ~uVar3 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


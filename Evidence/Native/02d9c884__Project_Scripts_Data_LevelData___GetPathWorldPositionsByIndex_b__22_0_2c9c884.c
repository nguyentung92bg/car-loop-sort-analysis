/* IL2CPP: _Project.Scripts.Data.LevelData$$<GetPathWorldPositionsByIndex>b__22_0
bool _Project_Scripts_Data_LevelData___GetPathWorldPositionsByIndex_b__22_0 (_Project_Scripts_Data_LevelData_o* __this, _Project_Scripts_Data_GridCellData_o* c, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$<GetPathWorldPositionsByIndex>b__22_0
   bool _Project_Scripts_Data_LevelData___GetPathWorldPositionsByIndex_b__22_0
   (_Project_Scripts_Data_LevelData_o* __this, _Project_Scripts_Data_GridCellData_o* c, const
   MethodInfo* method); */

bool _Project_Scripts_Data_LevelData___GetPathWorldPositionsByIndex_b__22_0_2c9c884
               (long param_1,long param_2)

{
  bool bVar1;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d9c878 with catch @ 02d9c884
                        */
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 0x18) == 1) && (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x38))) {
                    /* try { // try from 02d9c8b0 to 02e9c973 has its CatchHandler @ 02d9c8b0
                       catch() { ... } // from try @ 02d9c8b0 with catch @ 02d9c8b0
                       catch() { ... } // from try @ 02d9cc80 with catch @ 02d9c8b0
                       catch() { ... } // from try @ 02d9ccc8 with catch @ 02d9c8b0 */
      bVar1 = *(int *)(param_2 + 0x14) < *(int *)(param_1 + 0x3c);
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Data.LevelData$$IsInVisibleArea
bool _Project_Scripts_Data_LevelData__IsInVisibleArea (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$IsInVisibleArea
   bool _Project_Scripts_Data_LevelData__IsInVisibleArea (_Project_Scripts_Data_LevelData_o* __this,
   int32_t x, int32_t y, const MethodInfo* method); */

bool _Project_Scripts_Data_LevelData__IsInVisibleArea_2c9c44c(long param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
                    /* try { // try from 02d9c44c to 02e9c517 has its CatchHandler @ 02d9c0d8 */
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x38);
    bVar2 = false;
    if (0x4a < iVar1) {
      iVar1 = 0x4b;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    if ((-1 < param_3) && (param_2 < iVar1)) {
      iVar1 = *(int *)(param_1 + 0x3c);
      if (0x4a < iVar1) {
        iVar1 = 0x4b;
      }
      if (iVar1 < 2) {
        iVar1 = 1;
      }
      bVar2 = param_3 < iVar1;
    }
    return bVar2;
  }
  return false;
}


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$TryGetCellFromWorld
bool _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, UnityEngine_Vector3_o worldPos, int32_t* cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$TryGetCellFromWorld
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, UnityEngine_Vector3_o worldPos,
   int32_t* cellIndex, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld_2926004
          (long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_60 [56];
  undefined8 uStack_28;
  
  *param_2 = 0xffffffff;
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  Dreamteck_Splines_SplineComputer__Project_2d94010(auStack_60,*(long *)(param_1 + 0x20),0);
  uVar1 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellOf_2925968(uStack_28,param_1);
  *param_2 = uVar1;
  if ((int)uVar1 < 0) {
    uVar2 = 0;
  }
  else {
    if ((int)uVar1 < *(int *)(param_1 + 0x34)) {
      return 1;
    }
    uVar2 = *(int *)(param_1 + 0x34) - 1;
    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
  }
  *param_2 = uVar2;
  return 1;
}


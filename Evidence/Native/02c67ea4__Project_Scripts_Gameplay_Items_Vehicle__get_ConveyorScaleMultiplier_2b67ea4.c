/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$get_ConveyorScaleMultiplier
float _Project_Scripts_Gameplay_Items_Vehicle__get_ConveyorScaleMultiplier (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$get_ConveyorScaleMultiplier
   float _Project_Scripts_Gameplay_Items_Vehicle__get_ConveyorScaleMultiplier
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Vehicle__get_ConveyorScaleMultiplier_2b67ea4(long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    fVar1 = *(float *)(*(long *)(param_1 + 0x70) + 0x30);
    fVar2 = fVar1 / _UNK_012b5aec;
    if (_UNK_012b5aec <= fVar1) {
      fVar2 = 1.0;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


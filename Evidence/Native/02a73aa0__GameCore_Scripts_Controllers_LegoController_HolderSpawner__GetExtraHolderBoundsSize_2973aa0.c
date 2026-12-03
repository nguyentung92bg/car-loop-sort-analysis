/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderBoundsSize
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderBoundsSize (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* eh, float* halfWidth, float* halfLength, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a73b14) */
/* WARNING: Removing unreachable block (ram,0x02a73b70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderBoundsSize
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderBoundsSize
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* eh, float* halfWidth, float*
   halfLength, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderBoundsSize_2973aa0
               (long param_1,float *param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  if (param_1 == 0) {
LAB_02a73bc0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar5 = *(int *)(param_1 + 0x24);
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar1 == 0) goto LAB_02a73bc0;
  fVar2 = (float)iVar5;
  fVar6 = fVar2 * _UNK_012b5c00;
  UnityEngine_Transform__get_eulerAngles_5873dc8(lVar1,0);
  fVar4 = (90.0 - fVar2) + (float)(int)((90.0 - fVar2) / 360.0) * -360.0;
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  fVar3 = fVar4 + -360.0;
  if (fVar4 <= 180.0) {
    fVar3 = fVar4;
  }
  if (5.0 <= ABS(fVar3)) {
    fVar2 = (270.0 - fVar2) + (float)(int)((270.0 - fVar2) / 360.0) * -360.0;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar4 = fVar2 + -360.0;
    if (fVar2 <= 180.0) {
      fVar4 = fVar2;
    }
    if (5.0 <= ABS(fVar4)) {
      fVar2 = fVar6;
      fVar6 = 2.75;
      goto LAB_02a73ba8;
    }
  }
  fVar2 = 2.75;
LAB_02a73ba8:
  *param_2 = fVar6;
  *param_3 = fVar2;
  return;
}


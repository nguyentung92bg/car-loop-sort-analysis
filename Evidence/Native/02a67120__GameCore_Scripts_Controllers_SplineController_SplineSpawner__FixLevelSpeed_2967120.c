/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$FixLevelSpeed
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__FixLevelSpeed (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$FixLevelSpeed
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__FixLevelSpeed
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__FixLevelSpeed_2967120
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000646db98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733e0);
    bRam000000000646db98 = 1;
  }
  puVar1 = PTR_DAT_060733e0;
  if (*(long *)(param_1 + 0x30) != 0) {
    fVar3 = *(float *)(*(long *)(param_1 + 0x30) + 0x30);
    fVar4 = 7.0;
    if (4.0 < fVar3) {
      fVar4 = 7.0 / (fVar3 * 0.25);
    }
    lVar2 = *(long *)PTR_DAT_060733e0;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    **(float **)(lVar2 + 0xb8) = fVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


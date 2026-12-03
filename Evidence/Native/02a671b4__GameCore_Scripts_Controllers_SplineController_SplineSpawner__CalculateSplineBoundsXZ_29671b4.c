/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$CalculateSplineBoundsXZ
System_ValueTuple_float__float__float__float__o _GameCore_Scripts_Controllers_SplineController_SplineSpawner__CalculateSplineBoundsXZ (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$CalculateSplineBoundsXZ
   System_ValueTuple_float__float__float__float__o
   _GameCore_Scripts_Controllers_SplineController_SplineSpawner__CalculateSplineBoundsXZ
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Scripts_Controllers_SplineController_SplineSpawner__CalculateSplineBoundsXZ_29671b4
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646db99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075870);
    bRam000000000646db99 = 1;
  }
  puVar1 = PTR_DAT_06075870;
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar2 = Dreamteck_Splines_SplineComputer__GetPoints_2d909b0(*(long *)(param_1 + 0x28),0,0);
    if ((lVar2 == 0) || (uVar4 = *(ulong *)(lVar2 + 0x18), uVar4 == 0)) {
      uVar3 = *(undefined8 *)puVar1;
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      fVar10 = 0.0;
    }
    else {
      if ((int)uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      fVar7 = *(float *)(lVar2 + 0x28);
      fVar9 = *(float *)(lVar2 + 0x30);
      fVar8 = fVar7;
      fVar10 = fVar9;
      if (1 < (int)uVar4) {
        lVar6 = (uVar4 & 0xffffffff) - 1;
        pfVar5 = (float *)(lVar2 + 0x7c);
        do {
          fVar11 = pfVar5[-2];
          fVar12 = *pfVar5;
          if (fVar11 <= fVar7) {
            fVar7 = fVar11;
          }
          if (fVar8 <= fVar11) {
            fVar8 = fVar11;
          }
          if (fVar12 <= fVar9) {
            fVar9 = fVar12;
          }
          if (fVar10 <= fVar12) {
            fVar10 = fVar12;
          }
          lVar6 = lVar6 + -1;
          pfVar5 = pfVar5 + 0x13;
        } while (lVar6 != 0);
      }
      uVar3 = *(undefined8 *)puVar1;
    }
    uStack_28 = 0;
    uStack_30 = 0;
    System_ValueTuple_float__float__float__float____ctor_3e3b7dc
              (fVar7,fVar8,fVar9,fVar10,&uStack_30,uVar3);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


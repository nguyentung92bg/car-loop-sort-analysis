/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$GetTargetSampleDetails
System_ValueTuple_Vector3__Quaternion__double__o _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetTargetSampleDetails (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, Dreamteck_Splines_SplineSample_o sample, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$GetTargetSampleDetails
   System_ValueTuple_Vector3__Quaternion__double__o
   _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetTargetSampleDetails
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, Dreamteck_Splines_SplineSample_o
   sample, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetTargetSampleDetails_2a16930
               (float *param_1,undefined1 param_2 [16],float param_3,float param_4,float param_5,
               long *param_6,float *param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  puVar1 = PTR_DAT_06072248;
  if ((bRam000000000646e1d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06079b70);
    bRam000000000646e1d5 = 1;
  }
  puVar2 = PTR_DAT_06079b70;
  lVar5 = *param_6;
  fVar11 = *param_7;
  fVar12 = param_7[1];
  fVar13 = param_7[2];
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x17) * 0x10 + 0x138);
        goto LAB_02b169e4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar1,0x17);
LAB_02b169e4:
  fVar8 = (float)(*(code *)*puVar3)(param_6,puVar3[1]);
  fVar12 = fVar12 + param_3;
  fVar13 = fVar13 + param_4;
  fVar9 = (float)Dreamteck_Splines_SplineSample__get_rotation_2db48b8(param_7,0);
  uVar10 = *(undefined8 *)(param_7 + 0xe);
  uVar4 = *(undefined8 *)puVar2;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  *param_1 = fVar11 + fVar8;
  param_1[1] = fVar12;
  param_1[2] = fVar13;
  param_1[3] = fVar9;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  *(undefined8 *)(param_1 + 8) = uVar10;
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$GetFollowOffset
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetFollowOffset (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$GetFollowOffset
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetFollowOffset
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Interfaces_ISplineFollower__GetFollowOffset_2a16a64(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  
  if ((bRam000000000646e1d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1d6 = 1;
  }
  puVar1 = PTR_DAT_06072248;
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  fVar6 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02b16b24;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b16b24:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((lVar3 != 0) &&
     (lVar3 = Dreamteck_Splines_SplineTracer__get_motion_2da51bc(lVar3,0), lVar3 != 0)) {
    return fVar6 * *(float *)(lVar3 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


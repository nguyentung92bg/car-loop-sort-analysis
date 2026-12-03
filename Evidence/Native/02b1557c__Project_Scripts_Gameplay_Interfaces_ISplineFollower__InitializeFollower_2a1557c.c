/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$InitializeFollower
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__InitializeFollower (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* splineGrid, Dreamteck_Splines_SplineComputer_o* splineComputer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$InitializeFollower
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__InitializeFollower
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this,
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* splineGrid,
   Dreamteck_Splines_SplineComputer_o* splineComputer, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__InitializeFollower_2a1557c
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06072248;
  if ((bRam000000000646e1ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1ce = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_02b1560c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02b1560c:
  (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02b15668;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b15668:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 != 0) {
    Dreamteck_Splines_SplineFollower__set_follow_2d97678(lVar4,0,0);
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02b156d0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b156d0:
    lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
    if (lVar4 != 0) {
                    /* try { // try from 02b156e8 to 02c156ef has its CatchHandler @ 02b1589c */
      Dreamteck_Splines_SplineUser__set_spline_2da5bac(lVar4,param_3,0);
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02b156f8 to 02c15703 has its CatchHandler @ 02b15898 */
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
                    /* try { // try from 02b15704 to 02c158b3 has its CatchHandler @ 02b15500 */
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02b15738;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b15738:
      plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b15760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x228))(plVar3,*(undefined8 *)(*plVar3 + 0x230));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


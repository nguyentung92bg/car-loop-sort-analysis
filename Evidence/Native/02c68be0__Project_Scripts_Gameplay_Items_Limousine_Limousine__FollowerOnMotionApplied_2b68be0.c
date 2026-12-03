/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$FollowerOnMotionApplied
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__FollowerOnMotionApplied (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$FollowerOnMotionApplied
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__FollowerOnMotionApplied
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__FollowerOnMotionApplied_2b68be0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646ecd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ecd1 = 1;
  }
  puVar2 = PTR_DAT_06072248;
  if (param_1 != (long *)0x0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072248) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_02c68c78;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072248,4);
LAB_02c68c78:
    uVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    puVar1 = PTR_DAT_06070f10;
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
      uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x20,0);
      if ((uVar6 & 1) == 0) {
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c68df4;
        uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
        if ((uVar6 & 1) == 0) {
          if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c68df4;
          uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                            (**(long **)(*(long *)puVar1 + 0xb8),0x800,0);
          if ((uVar6 & 1) == 0) {
            return;
          }
        }
      }
      lVar5 = *param_1;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02c68d3c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02c68d3c:
      lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (lVar5 != 0) {
        uVar8 = Dreamteck_Splines_SplineTracer__GetPercent_2da5478(lVar5,0);
        if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
             (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 != 0)) &&
            (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) &&
           (lVar5 = *(long *)(lVar5 + 0x28), lVar5 != 0)) {
          uVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_IsClosedConveyor_2966c30
                            (lVar5,0);
          if ((uVar3 & 1) == 0) {
            _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualScale_2b68df8
                      (uVar8,param_1);
          }
          _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustBoneRotations_2b68ea8
                    (uVar8,param_1,uVar3 & 1);
          _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualPosition_2b690d8
                    (uVar8,param_1,uVar3 & 1);
          lVar5 = param_1[0x3c];
          if (lVar5 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x02c68de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
          return;
        }
      }
    }
  }
LAB_02c68df4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


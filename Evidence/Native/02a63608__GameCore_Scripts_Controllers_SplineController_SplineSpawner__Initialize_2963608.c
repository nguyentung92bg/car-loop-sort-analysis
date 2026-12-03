/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$Initialize
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__Initialize (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a67478) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$Initialize
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__Initialize
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__Initialize_2963608(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 in_s3;
  ulong uVar16;
  ulong uVar17;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646db96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db96 = 1;
  }
  _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BuildOnceAndFreeze_2966c4c(param_1);
  lVar8 = *(long *)(param_1 + 0x30);
  lVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40();
  if ((lVar3 != 0) &&
     (uVar2 = _Project_Scripts_Data_LevelData__get_Capacity_2c9b0f0(lVar3,0),
     puVar1 = PTR_DAT_06070f10, lVar8 != 0)) {
    _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Initialize_2924de8(lVar8,uVar2,0);
    _GameCore_Scripts_Controllers_SplineController_SplineSpawner__FixLevelSpeed_2967120(param_1);
    if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (((lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar3 != 0 &&
         (lVar3 = *(long *)(lVar3 + 0x40), lVar3 != 0)) &&
        (lVar3 = *(long *)(lVar3 + 0x20), lVar3 != 0)))) {
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Initialize_291c42c(lVar3,0);
      lVar8 = *(long *)(param_1 + 0x20);
      lVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40();
      if (lVar3 != 0) {
        uVar2 = *(undefined4 *)(lVar3 + 0x30);
        lVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40
                          ();
        if ((lVar3 != 0) && (lVar8 != 0)) {
          uVar13 = *(undefined4 *)(lVar3 + 0x34);
          uVar11 = 0x3f800000;
          _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__SetPosition_2961884
                    (uVar2,lVar8);
          uVar2 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__CalculateSplineBoundsXZ_29671b4
                            (param_1);
          *(undefined4 *)(param_1 + 0x50) = uVar2;
          *(undefined4 *)(param_1 + 0x54) = uVar11;
          *(undefined4 *)(param_1 + 0x58) = uVar13;
          *(undefined4 *)(param_1 + 0x5c) = in_s3;
          uVar4 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_IsClosedConveyor_2966c30
                            ();
          if ((uVar4 & 1) != 0) {
            return;
          }
          _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal_29672c0
                    (0,param_1,0);
          puVar1 = PTR_DAT_06071438;
          if ((bRam000000000646db9a & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072cb0);
            FUN_028c25b8(PTR_DAT_06071430);
            FUN_028c25b8(PTR_DAT_06071438);
            bRam000000000646db9a = 1;
          }
          uStack_68 = 0;
          uStack_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
             (plVar5 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                         (**(long **)(*(long *)puVar1 + 0xb8),2,0,0,0,0,0,
                                          *(undefined8 *)PTR_DAT_06071430), plVar5 != (long *)0x0))
          {
            lVar3 = *plVar5;
            uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar4 != 0) {
              piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072cb0) {
                  puVar6 = (undefined8 *)(lVar3 + (long)(*piVar7 + 4) * 0x10 + 0x138);
                  goto LAB_02a673c8;
                }
                uVar4 = uVar4 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar4 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06072cb0,4);
LAB_02a673c8:
            lVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
            uStack_88 = 0;
            uStack_90 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_68 = 0;
            uStack_70 = 0;
            uStack_58 = 0;
            uStack_60 = 0;
            if ((*(long *)(param_1 + 0x28) != 0) &&
               (Dreamteck_Splines_SplineComputer__Evaluate_2d93d48
                          (0x3ff0000000000000,*(long *)(param_1 + 0x28),&uStack_90,0), lVar3 != 0))
            {
              uVar16 = uStack_90 & 0xffffffff;
              uVar4 = uStack_90 >> 0x20;
              fVar12 = (float)(uStack_90 >> 0x20);
              uVar17 = uStack_88 & 0xffffffff;
              fVar14 = (float)uStack_88;
              lVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
              if (lVar8 != 0) {
                UnityEngine_Transform__set_position_5873ca8(uVar16,uVar4,uVar17,lVar8,0);
                Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_90,0);
                fVar9 = (float)UnityEngine_Quaternion__Internal_ToEulerRad_585cc1c(0);
                uVar16 = (ulong)(uint)_UNK_012b5f50;
                fVar12 = fVar12 * _UNK_012b5f50;
                UnityEngine_Quaternion__Internal_MakePositive_585d0f4
                          (fVar9 * _UNK_012b5f50,fVar12,fVar14 * _UNK_012b5f50,0);
                uVar4 = (ulong)(uint)((fVar12 + 180.0) * _UNK_012b5bf8);
                uVar15 = 0;
                uVar10 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,uVar4,0,0);
                lVar3 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
                if (lVar3 != 0) {
                  UnityEngine_Transform__set_rotation_5873e80(uVar10,uVar4,uVar15,uVar16,lVar3,0);
                  return;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


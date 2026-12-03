/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$BuildOnceAndFreeze
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BuildOnceAndFreeze (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$BuildOnceAndFreeze
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BuildOnceAndFreeze
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BuildOnceAndFreeze_2966c4c
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  long lStack_48;
  double dStack_38;
  
  if ((bRam000000000646db9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075b78);
    FUN_028c25b8(PTR_DAT_06075b80);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075b88);
    FUN_028c25b8(PTR_DAT_0606f8f0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075b90);
    FUN_028c25b8(PTR_DAT_06075b98);
    FUN_028c25b8(PTR_DAT_06075ba0);
    bRam000000000646db9b = 1;
  }
  lStack_48 = 0;
  lVar2 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40();
  if (lVar2 == 0) goto LAB_02a6710c;
  lVar2 = _Project_Scripts_Data_LevelData__GetPathWorldPositionsByIndex_2c9b410
                    (0x3f800000,_UNK_012b5cf4,lVar2,&lStack_48,0);
  uVar3 = System_String__IsNullOrEmpty_4d38190(lStack_48,0);
  if ((uVar3 & 1) == 0) {
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar1 = PTR_DAT_06075ba0;
    if (plVar4 == (long *)0x0) goto LAB_02a6710c;
    if (*(long *)PTR_DAT_06075ba0 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(*(long *)PTR_DAT_06075ba0,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar5 == 0) goto LAB_02a67114;
      lVar5 = *(long *)puVar1;
    }
    if ((int)plVar4[3] == 0) {
LAB_02a67110:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar4[4] = lVar5;
    thunk_FUN_028d9024();
    lVar5 = lStack_48;
    if ((lStack_48 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lStack_48,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02a67114:
      uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar7,0);
    }
    if (*(uint *)(plVar4 + 3) < 2) goto LAB_02a67110;
    plVar4[5] = lVar5;
    thunk_FUN_028d9024(plVar4 + 5,lVar5);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0);
    _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar7,0,0);
  }
  if (lVar2 == 0) {
    return;
  }
  if (*(int *)(lVar2 + 0x18) < 2) {
    return;
  }
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a6710c;
  Dreamteck_Splines_SplineComputer__set_space_2d90964(*(long *)(param_1 + 0x28),0,0);
  puVar1 = PTR_DAT_06075b98;
  lVar5 = *(long *)PTR_DAT_06075b98;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
  if (lVar6 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar5 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075b88);
    System_Func_Vector3__SplinePoint____ctor_4a63048(lVar6,uVar7,*(undefined8 *)PTR_DAT_06075b90,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  uVar7 = System_Linq_Enumerable__Select_Vector3__SplinePoint__3133ac8
                    (lVar2,lVar6,*(undefined8 *)PTR_DAT_06075b78);
  uVar7 = System_Linq_Enumerable__ToArray_SplinePoint__313a05c
                    (uVar7,*(undefined8 *)PTR_DAT_06075b80);
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a6710c;
  Dreamteck_Splines_SplineComputer__SetPoints_2d90b8c(*(long *)(param_1 + 0x28),uVar7,0,0);
  lVar2 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40();
  if (lVar2 == 0) goto LAB_02a6710c;
  if (*(char *)(lVar2 + 0x40) != '\0') {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a6710c;
    Dreamteck_Splines_SplineComputer__Close_2d947e4(*(long *)(param_1 + 0x28),0);
  }
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a6710c;
  Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(*(long *)(param_1 + 0x28),0);
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a6710c;
  fVar8 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                           (0,0x3ff0000000000000,*(long *)(param_1 + 0x28),0);
  dVar9 = (double)FUN_05c86cb0((double)fVar8,&dStack_38);
  if (0.0 <= fVar8) {
    if (dVar9 == 0.5) {
      fVar8 = 1.0;
      goto LAB_02a66f58;
    }
    fVar10 = (float)(int)(fVar8 + 0.5);
  }
  else if (dVar9 == -0.5) {
    fVar8 = -1.0;
LAB_02a66f58:
    fVar10 = (float)dStack_38;
    if (((long)dStack_38 & 1U) != 0) {
      fVar10 = (float)dStack_38 + fVar8;
    }
  }
  else {
    fVar10 = (float)(int)(fVar8 + -0.5);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  lVar2 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40();
  if (lVar2 != 0) {
    _GameCore_Scripts_Controllers_SplineController_SplineSpawner__ScaleSplineToLength_2967fa4
              (fVar10,lVar2,uVar7,*(undefined1 *)(lVar2 + 0x40));
    if (*(long *)(param_1 + 0x28) != 0) {
      Dreamteck_Splines_SplineComputer__set_sampleMode_2d91150(*(long *)(param_1 + 0x28),1,0);
      if (*(long *)(param_1 + 0x28) != 0) {
        *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x20) = 0;
        if (*(long *)(param_1 + 0x38) != 0) {
          UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x38),1,0);
          if (*(long *)(param_1 + 0x38) != 0) {
            Dreamteck_Splines_SplineUser__set_spline_2da5bac
                      (*(long *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x28),0);
            if (*(long *)(param_1 + 0x38) != 0) {
              Dreamteck_Splines_SplineUser__set_autoUpdate_2da5df4(*(long *)(param_1 + 0x38),1,0);
              lVar2 = *(long *)(param_1 + 0x38);
              if (lVar2 != 0) {
                *(undefined2 *)(lVar2 + 0x1a1) = 0x101;
                thunk_FUN_02893b30();
                *(undefined1 *)(lVar2 + 0x1a0) = 0;
                if (*(long *)(param_1 + 0x38) != 0) {
                  Dreamteck_Splines_MeshGenerator__set_calculateTangents_2d805c0
                            (*(long *)(param_1 + 0x38),0,0);
                  if (*(long *)(param_1 + 0x38) != 0) {
                    Dreamteck_Splines_MeshGenerator__set_normalMethod_2d80534
                              (*(long *)(param_1 + 0x38),1,0);
                    if (*(long *)(param_1 + 0x38) != 0) {
                      uVar7 = Dreamteck_Splines_MeshGenerator__set_markDynamic_2d808b8
                                        (*(long *)(param_1 + 0x38),0,0);
                      _GameCore_Scripts_Controllers_SplineController_SplineSpawner__SetChannelAutoCountAndRefresh_296832c
                                (uVar7,*(undefined8 *)(param_1 + 0x40),1);
                      if (*(long *)(param_1 + 0x28) != 0) {
                        Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac
                                  (*(long *)(param_1 + 0x28),0);
                        plVar4 = *(long **)(param_1 + 0x38);
                        if (plVar4 != (long *)0x0) {
                          uVar7 = (**(code **)(*plVar4 + 0x228))
                                            (plVar4,*(undefined8 *)(*plVar4 + 0x230));
                          _GameCore_Scripts_Controllers_SplineController_SplineSpawner__SetChannelAutoCountAndRefresh_296832c
                                    (uVar7,*(undefined8 *)(param_1 + 0x40),0);
                          if (*(long *)(param_1 + 0x28) != 0) {
                            *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x24) = 4;
                            lVar2 = *(long *)(param_1 + 0x38);
                            if (lVar2 != 0) {
                              UnityEngine_Behaviour__set_enabled_5864cc8(lVar2,0,0);
                              *(undefined2 *)(lVar2 + 0x1a1) = 0;
                              Dreamteck_Splines_SplineUser__set_autoUpdate_2da5df4(lVar2,0,0);
                              if (*(long *)(param_1 + 0x28) != 0) {
                                uVar7 = UnityEngine_Component__get_gameObject_58657f8
                                                  (*(long *)(param_1 + 0x28),0);
                                _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BakeSharedMeshes_296843c
                                          (uVar7,uVar7);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02a6710c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


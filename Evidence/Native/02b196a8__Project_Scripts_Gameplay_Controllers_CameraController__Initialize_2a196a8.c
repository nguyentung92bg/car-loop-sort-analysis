/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$Initialize
void _Project_Scripts_Gameplay_Controllers_CameraController__Initialize (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, _GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* splineSpawner, bool useExtendedBgScale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$Initialize
   void _Project_Scripts_Gameplay_Controllers_CameraController__Initialize
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this,
   _GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* splineSpawner, bool
   useExtendedBgScale, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__Initialize_2a196a8
               (long param_1,long param_2,byte param_3)

{
  float fVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  ulong extraout_d0;
  ulong extraout_d0_00;
  float fVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_50;
  undefined4 uStack_48;
  float fStack_34;
  
  if ((bRam000000000646e1e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1e9 = 1;
  }
  *(byte *)(param_1 + 0x78) = param_3 & 1;
  if ((((param_2 == 0) || (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0)) ||
      (lVar3 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar3 == 0)) ||
     ((lVar3 = *(long *)(lVar3 + 0x40), lVar3 == 0 || (lVar3 = *(long *)(lVar3 + 0x30), lVar3 == 0))
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar5 = *(float *)(param_2 + 0x54);
  fVar7 = *(float *)(param_2 + 0x58);
  fVar8 = *(float *)(param_2 + 0x5c);
  fVar4 = (float)_Project_Scripts_Gameplay_Controllers_CameraController__MergeBounds_2a19748
                           (*(undefined4 *)(param_2 + 0x50),fVar5,fVar7,fVar8,
                            *(undefined4 *)(lVar3 + 0x68),*(undefined4 *)(lVar3 + 0x6c),
                            *(undefined4 *)(lVar3 + 0x70),*(undefined4 *)(lVar3 + 0x74));
  uStack_48 = 0;
  uStack_50 = 0;
  fStack_34 = 0.0;
  uVar2 = _Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit_2a1992c
                    (param_1,&uStack_50,&fStack_34);
  if ((uVar2 & 1) == 0) {
    return;
  }
  uVar2 = extraout_d0;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = UnityEngine_Camera__set_orthographic_5831d04(*(long *)(param_1 + 0x20),1,0);
    fVar1 = fStack_34;
    if (*(long *)(param_1 + 0x20) != 0) {
      UnityEngine_Camera__set_orthographicSize_5831c7c(fStack_34,*(long *)(param_1 + 0x20),0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      uVar2 = extraout_d0_00;
      if (lVar3 != 0) {
        uVar2 = UnityEngine_Transform__set_position_5873ca8
                          (uStack_50 & 0xffffffff,uStack_50._4_4_,uStack_48,lVar3,0);
        if (*(long *)(param_1 + 0x38) != 0) {
          UnityEngine_Transform__set_position_5873ca8
                    ((fVar4 + fVar5) * 0.5,0,(fVar7 + fVar8) * 0.5 + _UNK_012b5ab0,
                     *(long *)(param_1 + 0x38),0);
          if (*(char *)(param_1 + 0x78) == '\0') {
            uVar2 = (ulong)(uint)((fVar1 / 26.5) * _UNK_012b5c00);
            uVar6 = uVar2;
          }
          else {
            uVar2 = (ulong)*(uint *)(param_1 + 0x58);
            uVar6 = (ulong)_UNK_012b5aac;
          }
          if (*(long *)(param_1 + 0x38) != 0) {
            UnityEngine_Transform__set_localScale_5874388
                      (uVar2,uVar6,uVar6,*(long *)(param_1 + 0x38),0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar2);
}


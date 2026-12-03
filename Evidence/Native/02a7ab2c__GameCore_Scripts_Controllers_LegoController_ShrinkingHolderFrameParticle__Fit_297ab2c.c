/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Fit
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, UnityEngine_Vector3_o center, float width, float length, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Fit
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this,
   UnityEngine_Vector3_o center, float width, float length, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit_297ab2c
               (float param_1,float param_2,float param_3,float param_4,float param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_48;
  
  uStack_48 = 0;
  _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__CacheAuthoredValues_2980748
            ();
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_6,0);
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  if (lVar1 != 0) {
    fVar4 = *(float *)(param_6 + 0x38);
    lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_position_5873ca8
              (param_1 + fVar4 * *(float *)(lVar2 + 0x18),param_2 + fVar4 * *(float *)(lVar2 + 0x1c)
               ,param_3 + fVar4 * *(float *)(lVar2 + 0x20),lVar1,0);
    lVar1 = *(long *)(param_6 + 0x20);
    if (lVar1 != 0) {
      fVar4 = *(float *)(param_6 + 0x30);
      fVar5 = *(float *)(param_6 + 0x34);
      lVar3 = 0;
      lVar2 = 0;
      do {
        if ((int)*(uint *)(lVar1 + 0x18) <= (int)(uint)lVar2) {
          return;
        }
        if (*(uint *)(lVar1 + 0x18) <= (uint)lVar2) {
LAB_02a7ac80:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar1 = *(long *)(lVar1 + lVar2 * 8 + 0x20);
        if (lVar1 == 0) break;
        uStack_48 = UnityEngine_ParticleSystem__get_shape_58c5494(lVar1,0);
        lVar1 = *(long *)(param_6 + 0x40);
        if (lVar1 == 0) break;
        lVar2 = lVar2 + 1;
        if (*(uint *)(lVar1 + 0x18) <= (int)lVar2 - 1U) goto LAB_02a7ac80;
        lVar1 = lVar1 + lVar3;
        lVar3 = lVar3 + 0xc;
        UnityEngine_ParticleSystem_ShapeModule__set_scale_58c5ea8
                  ((param_4 / fVar4) * *(float *)(lVar1 + 0x20),
                   (param_5 / fVar5) * *(float *)(lVar1 + 0x24),*(undefined4 *)(lVar1 + 0x28),
                   &uStack_48,0);
        lVar1 = *(long *)(param_6 + 0x20);
      } while (lVar1 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Play
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Play (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, UnityEngine_Vector3_o center, float width, float length, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Play
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Play
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this,
   UnityEngine_Vector3_o center, float width, float length, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Play_297b538
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit_297ab2c();
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) goto LAB_02a7b618;
        lVar3 = *(long *)(lVar4 + (long)(int)uVar5 * 8 + 0x20);
        if (lVar3 == 0) goto LAB_02a7b61c;
        UnityEngine_ParticleSystem__Simulate_58c501c(0,lVar3,0,1,0);
        UnityEngine_ParticleSystem__Play_58c5084(lVar3,0,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if ((lVar4 != 0) && (uVar1 = *(uint *)(lVar4 + 0x18), 0 < (int)uVar1)) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
LAB_02a7b618:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar4 + 0x20 + lVar3 * 8);
        if (lVar2 == 0) goto LAB_02a7b61c;
        UnityEngine_TrailRenderer__Clear_5840fb4(lVar2,0);
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar2,1,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_02a7b61c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


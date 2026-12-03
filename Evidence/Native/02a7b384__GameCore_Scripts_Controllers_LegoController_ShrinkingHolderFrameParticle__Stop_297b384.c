/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Stop
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Stop (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$Stop
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Stop
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Stop_297b384
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) goto LAB_02a7b430;
        lVar2 = *(long *)(lVar4 + (long)(int)uVar5 * 8 + 0x20);
        if (lVar2 == 0) goto LAB_02a7b434;
        UnityEngine_ParticleSystem__Stop_58c518c(lVar2,0,1,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if ((lVar4 != 0) && (uVar1 = *(uint *)(lVar4 + 0x18), 0 < (int)uVar1)) {
      lVar2 = 0;
      do {
        if (uVar1 <= (uint)lVar2) {
LAB_02a7b430:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar3 = *(long *)(lVar4 + 0x20 + lVar2 * 8);
        if (lVar3 == 0) goto LAB_02a7b434;
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar3,0,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < (int)uVar1);
    }
    return;
  }
LAB_02a7b434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


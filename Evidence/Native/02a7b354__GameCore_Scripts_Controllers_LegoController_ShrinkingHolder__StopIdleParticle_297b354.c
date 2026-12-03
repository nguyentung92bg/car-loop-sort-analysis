/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StopIdleParticle
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StopIdleParticle (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StopIdleParticle
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StopIdleParticle
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StopIdleParticle_297b354
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x228) == '\0') {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x208);
  *(undefined1 *)(param_1 + 0x228) = 0;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)(lVar3 + 0x20);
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
    lVar3 = *(long *)(lVar3 + 0x28);
    if ((lVar3 != 0) && (uVar1 = *(uint *)(lVar3 + 0x18), 0 < (int)uVar1)) {
      lVar4 = 0;
      do {
        if (uVar1 <= (uint)lVar4) {
LAB_02a7b430:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar3 + 0x20 + lVar4 * 8);
        if (lVar2 == 0) goto LAB_02a7b434;
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar2,0,0);
        uVar1 = *(uint *)(lVar3 + 0x18);
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < (int)uVar1);
    }
    return;
  }
LAB_02a7b434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


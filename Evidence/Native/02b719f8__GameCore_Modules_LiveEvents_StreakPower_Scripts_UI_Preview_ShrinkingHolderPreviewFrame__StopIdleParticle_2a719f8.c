/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$StopIdleParticle
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__StopIdleParticle (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$StopIdleParticle
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__StopIdleParticle
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__StopIdleParticle_2a719f8
               (long param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  
  if (*(char *)(param_1 + 0x120) == '\0') {
    return;
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  *(undefined1 *)(param_1 + 0x120) = 0;
  if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar5;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar5;
  lVar6 = *(long *)(uVar5 + 0x20);
  if (lVar6 != 0) {
    uVar1 = *(uint *)(lVar6 + 0x18);
    if (0 < (int)uVar1) {
      uVar7 = 0;
      auVar8 = auVar2;
      do {
        if (uVar1 <= uVar7) goto LAB_02a7b430;
        lVar3 = *(long *)(lVar6 + (long)(int)uVar7 * 8 + 0x20);
        if (lVar3 == 0) goto LAB_02a7b434;
        auVar8 = UnityEngine_ParticleSystem__Stop_58c518c(lVar3,0,1,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar1);
    }
    lVar6 = *(long *)(uVar5 + 0x28);
    if ((lVar6 != 0) && (uVar1 = *(uint *)(lVar6 + 0x18), 0 < (int)uVar1)) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
LAB_02a7b430:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854(auVar8._0_8_,auVar8._8_8_);
        }
        lVar4 = *(long *)(lVar6 + 0x20 + lVar3 * 8);
        if (lVar4 == 0) goto LAB_02a7b434;
        auVar8 = UnityEngine_TrailRenderer__set_emitting_5840f70(lVar4,0,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_02a7b434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


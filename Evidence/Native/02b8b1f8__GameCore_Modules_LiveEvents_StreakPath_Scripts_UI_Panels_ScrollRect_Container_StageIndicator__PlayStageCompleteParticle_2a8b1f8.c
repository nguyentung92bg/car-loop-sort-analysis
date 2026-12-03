/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StageIndicator$$PlayStageCompleteParticle
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__PlayStageCompleteParticle (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d7e940) */
/* WARNING: Removing unreachable block (ram,0x02d7e948) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StageIndicator$$PlayStageCompleteParticle
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__PlayStageCompleteParticle
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__PlayStageCompleteParticle_2a8b1f8
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  lVar2 = *(long *)(param_1 + 0x60);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f6a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e70,1,0);
    bRam000000000646f6a9 = 1;
  }
  lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104ad4
                    (lVar2,0,*(undefined8 *)PTR_DAT_06072e70);
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x18);
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar3 + (long)(int)uVar5 * 8 + 0x20);
        if (lVar4 == 0) goto LAB_02d7e974;
        UnityEngine_ParticleSystem__set_time_58c4b5c(0,lVar4,0);
        uVar1 = *(uint *)(lVar3 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    lVar2 = *(long *)(lVar2 + 0xe8);
    if (lVar2 != 0) {
      if (pcRam0000000006482290 == (code *)0x0) {
        pcRam0000000006482290 = (code *)FUN_028c257c(&UNK_012aba86);
      }
                    /* WARNING: Could not recover jumptable at 0x059c50c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006482290)(lVar2,1);
      return;
    }
  }
LAB_02d7e974:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


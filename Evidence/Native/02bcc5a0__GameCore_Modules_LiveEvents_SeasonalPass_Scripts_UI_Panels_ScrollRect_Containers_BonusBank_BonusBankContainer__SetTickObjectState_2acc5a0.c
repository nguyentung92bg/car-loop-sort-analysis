/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetTickObjectState
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetTickObjectState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetTickObjectState
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetTickObjectState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetTickObjectState_2acc5a0
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x58);
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_SeasonalPass_2acbee0
                    ();
  if ((lVar2 != 0) &&
     (uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected_2ab8108
                        (lVar2,0), lVar3 != 0)) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,uVar1 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeStateBasedFields
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStateBasedFields (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeStateBasedFields
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStateBasedFields
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStateBasedFields_2b7d45c
               (long param_1)

{
  uint uVar1;
  long lVar2;
  
                    /* try { // try from 02c7d460 to 02d7d52b has its CatchHandler @ 02c7d714 */
  uVar1 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
                    ();
  _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__DisplayRaceDetailsArea_2b7d4d4
            (param_1,uVar1 & 1);
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
    uVar1 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
                      ();
    if (lVar2 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar2,~uVar1 & 1,0);
      if ((*(long *)(param_1 + 0x70) != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0),
         lVar2 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


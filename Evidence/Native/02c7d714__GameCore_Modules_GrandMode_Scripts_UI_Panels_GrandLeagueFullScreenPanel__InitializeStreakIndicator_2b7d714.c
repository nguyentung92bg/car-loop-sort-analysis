/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeStreakIndicator
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStreakIndicator (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeStreakIndicator
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStreakIndicator
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeStreakIndicator_2b7d714
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
                    /* catch() { ... } // from try @ 02c7d460 with catch @ 02c7d714 */
  if ((bRam000000000646eda0 & 1) == 0) {
                    /* try { // try from 02c7d72c to 02d7d743 has its CatchHandler @ 02c7d820 */
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646eda0 = 1;
  }
  puVar1 = PTR_DAT_060724a0;
                    /* try { // try from 02c7d744 to 02d7d80f has its CatchHandler @ 02c7d38c */
  if (*(long *)(param_1 + 0x80) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x80),0);
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                        (**(long **)(*(long *)puVar1 + 0xb8));
      if (lVar4 == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = *(long *)(lVar4 + 0x80) != 0;
      }
      if (lVar3 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar3,bVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


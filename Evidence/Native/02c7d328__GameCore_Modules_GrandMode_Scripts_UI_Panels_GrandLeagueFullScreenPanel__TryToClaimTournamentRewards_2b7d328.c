/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$TryToClaimTournamentRewards
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToClaimTournamentRewards (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$TryToClaimTournamentRewards
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToClaimTournamentRewards
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToClaimTournamentRewards_2b7d328
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam000000000646ed9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646ed9f = 1;
  }
  if ((*(char *)(param_1 + 0x88) == '\0') &&
     (uVar2 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
                        (), puVar1 = PTR_DAT_060724a0, (uVar2 & 1) != 0)) {
    if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) {
LAB_02c7d3b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c();
                    /* try { // try from 02c7d38c to 02d7d403 has its CatchHandler @ 02c7d38c
                       catch() { ... } // from try @ 02c7d38c with catch @ 02c7d38c
                       catch() { ... } // from try @ 02c7d5ec with catch @ 02c7d38c
                       catch() { ... } // from try @ 02c7d6e0 with catch @ 02c7d38c
                       catch() { ... } // from try @ 02c7d744 with catch @ 02c7d38c
                       catch() { ... } // from try @ 02c7d828 with catch @ 02c7d38c */
    if ((lVar3 == 0) || (*(int *)(lVar3 + 0x14) != 3)) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c7d3b8;
      _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_2b7d3bc();
      *(undefined1 *)(param_1 + 0x88) = 1;
    }
  }
  return;
}


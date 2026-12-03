/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$TryToCollectRewards
bool _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToCollectRewards (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$TryToCollectRewards
   bool 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToCollectRewards
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToCollectRewards_2b7de3c
               (void)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  if ((bRam000000000646eda4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646eda4 = 1;
  }
  uVar1 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
                    ();
  if ((uVar1 & 1) == 0) {
    uVar3 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
                      ();
    if ((uVar3 & 1) != 0) {
      _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__OpenNewLevelsPanel_38_1_2b7e088
                ();
    }
  }
  else {
    _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__CollectRewards_38_0_2b7deb8
              ();
    _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__OpenNewLevelsPanel_38_1_2b7e088
              ();
    if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puVar2 = (undefined8 *)(**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) + 0x30);
    *puVar2 = 0;
    thunk_FUN_028d9024(puVar2,0);
  }
                    /* try { // try from 02c7dea8 to 02d7deb7 has its CatchHandler @ 02c7deb8 */
  return uVar1 & 1;
}


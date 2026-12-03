/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<InitializeButtons>g__OnClickActionButton|39_1
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeButtons_g__OnClickActionButton_39_1 (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<InitializeButtons>g__OnClickActionButton|39_1
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeButtons_g__OnClickActionButton_39_1
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeButtons_g__OnClickActionButton_39_1_2b7e4a8
               (long *param_1)

{
  ulong uVar1;
  
  uVar1 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToCollectRewards_2b7de3c
                    ();
  if ((uVar1 & 1) != 0) {
    return;
  }
                    /* try { // try from 02c7e4c4 to 02d7e54b has its CatchHandler @ 02c7e664 */
                    /* WARNING: Could not recover jumptable at 0x02c7e4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  return;
}


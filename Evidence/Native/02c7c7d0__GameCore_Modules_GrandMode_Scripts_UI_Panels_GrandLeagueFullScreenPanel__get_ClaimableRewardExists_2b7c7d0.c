/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_ClaimableRewardExists
bool _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_ClaimableRewardExists
   bool 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
               (void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646ed98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646ed98 = 1;
  }
                    /* try { // try from 02c7c804 to 02d7c813 has its CatchHandler @ 02c7c814 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02c7c7b0 with catch @ 02c7c814
                       catch() { ... } // from try @ 02c7c804 with catch @ 02c7c814 */
                    /* try { // try from 02c7c818 to 02d7c81b has its CatchHandler @ 02c7c824 */
                    /* try { // try from 02c7c81c to 02d7c827 has its CatchHandler @ 02c7c72c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c7c818 with catch @ 02c7c824
                        */
    return *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x30) != 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


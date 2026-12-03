/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$<CollectClaimableRewards>g__GetRankRewardTitle|33_1
System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel___CollectClaimableRewards_g__GetRankRewardTitle_33_1 (int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$<CollectClaimableRewards>g__GetRankRewardTitle|33_1
   System_String_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel___CollectClaimableRewards_g__GetRankRewardTitle_33_1
   (int32_t rank, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel___CollectClaimableRewards_g__GetRankRewardTitle_33_1_2a62d00
               (int param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
                    /* try { // try from 02b62d00 to 02c62d03 has its CatchHandler @ 02b62d0c */
                    /* try { // try from 02b62d04 to 02c62d43 has its CatchHandler @ 02b6288c */
                    /* catch() { ... } // from try @ 02b62d00 with catch @ 02b62d0c */
                    /* catch() { ... } // from try @ 02b62cf8 with catch @ 02b62d10 */
                    /* catch() { ... } // from try @ 02b62cf4 with catch @ 02b62d14 */
  if ((bRam000000000646e453 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b62b14 with catch @ 02b62d18 */
                    /* catch() { ... } // from try @ 02b62ae4 with catch @ 02b62d1c */
                    /* catch() { ... } // from try @ 02b62a88 with catch @ 02b62d20 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02b62ce8 with catch @ 02b62d24 */
                    /* catch() { ... } // from try @ 02b62ce4 with catch @ 02b62d28 */
                    /* catch() { ... } // from try @ 02b62b48 with catch @ 02b62d2c */
    FUN_028c25b8(PTR_DAT_0607b3c8);
                    /* catch() { ... } // from try @ 02b62b58 with catch @ 02b62d30 */
                    /* catch() { ... } // from try @ 02b62cec with catch @ 02b62d34 */
    FUN_028c25b8(PTR_DAT_0607b3d0);
                    /* try { // try from 02b62d44 to 02c62d47 has its CatchHandler @ 02b62d60 */
    FUN_028c25b8(PTR_DAT_0607b3d8);
    FUN_028c25b8(PTR_DAT_0607b3e0);
    FUN_028c25b8(PTR_DAT_0607b3e8);
                    /* catch() { ... } // from try @ 02b62d44 with catch @ 02b62d60 */
    FUN_028c25b8(PTR_DAT_0607b3f0);
    FUN_028c25b8(PTR_DAT_0607b3f8);
    FUN_028c25b8(PTR_DAT_0607b400);
    bRam000000000646e453 = 1;
  }
                    /* try { // try from 02b62d98 to 02c62dbf has its CatchHandler @ 02b62dd4 */
  if (param_1 == 3) {
                    /* catch() { ... } // from try @ 02b62d98 with catch @ 02b62dd4
                       catch() { ... } // from try @ 02b62dcc with catch @ 02b62dd4 */
    plVar2 = (long *)PTR_DAT_0607b3e8;
    plVar3 = (long *)PTR_DAT_0607b400;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_0607b3e8;
      plVar3 = (long *)PTR_DAT_0607b400;
    }
  }
  else if (param_1 == 2) {
    plVar2 = (long *)PTR_DAT_0607b3e0;
    plVar3 = (long *)PTR_DAT_0607b3d0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_0607b3e0;
      plVar3 = (long *)PTR_DAT_0607b3d0;
    }
  }
  else if (param_1 == 1) {
    plVar2 = (long *)PTR_DAT_0607b3d8;
    plVar3 = (long *)PTR_DAT_0607b3f8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_0607b3d8;
      plVar3 = (long *)PTR_DAT_0607b3f8;
    }
  }
  else {
    plVar2 = (long *)PTR_DAT_0607b3c8;
    plVar3 = (long *)PTR_DAT_0607b3f0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar2 = (long *)PTR_DAT_0607b3c8;
      plVar3 = (long *)PTR_DAT_0607b3f0;
    }
  }
  lVar1 = *plVar3;
  if (*plVar2 != 0) {
    lVar1 = *plVar2;
  }
  return lVar1;
}


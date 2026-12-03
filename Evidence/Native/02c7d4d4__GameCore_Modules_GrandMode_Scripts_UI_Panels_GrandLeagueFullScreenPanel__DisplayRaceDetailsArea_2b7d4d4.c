/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$DisplayRaceDetailsArea
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__DisplayRaceDetailsArea (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, bool raceFinished, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$DisplayRaceDetailsArea
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__DisplayRaceDetailsArea
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, bool
   raceFinished, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__DisplayRaceDetailsArea_2b7d4d4
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646eda2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_060745d0);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02c7d53c to 02d7d5c3 has its CatchHandler @ 02c7d710 */
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06080250);
    FUN_028c25b8(PTR_DAT_06080258);
    bRam000000000646eda2 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14();
    if (lVar5 == 0) {
                    /* catch() { ... } // from try @ 02c7d6dc with catch @ 02c7d6f8 */
                    /* catch() { ... } // from try @ 02c7d6d8 with catch @ 02c7d6fc */
                    /* catch() { ... } // from try @ 02c7d5e0 with catch @ 02c7d700 */
                    /* catch() { ... } // from try @ 02c7d5d4 with catch @ 02c7d704 */
                    /* catch() { ... } // from try @ 02c7d6d4 with catch @ 02c7d708 */
                    /* catch() { ... } // from try @ 02c7d6d0 with catch @ 02c7d70c */
      return;
    }
    if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(),
       puVar2 = PTR_DAT_06080258, lVar5 != 0)) {
      if (*(int *)(lVar5 + 0x18) < 1) {
        return;
      }
      lVar6 = *(long *)PTR_DAT_06080258;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar8 == 0) {
                    /* try { // try from 02c7d5d4 to 02d7d5df has its CatchHandler @ 02c7d704 */
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
                    /* try { // try from 02c7d5e0 to 02d7d5eb has its CatchHandler @ 02c7d700 */
          lVar6 = *(long *)puVar2;
        }
                    /* try { // try from 02c7d5ec to 02d7d693 has its CatchHandler @ 02c7d38c */
        uVar9 = **(undefined8 **)(lVar6 + 0xb8);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
        System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06080250,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar8;
        thunk_FUN_028d9024(plVar7,lVar8);
      }
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar5,lVar8,*(undefined8 *)PTR_DAT_060745c0);
      lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar5,iVar3,*(undefined8 *)PTR_DAT_060745d0);
      lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_48,iVar3,*(undefined8 *)PTR_DAT_0606d978);
      if (lVar6 != 0) {
                    /* try { // try from 02c7d694 to 02d7d69b has its CatchHandler @ 02c7d6e4 */
        lVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward_2b7dbe8
                          (lVar6,uStack_48);
        if (lVar6 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
                            ();
          uVar4 = uVar4 ^ 1;
                    /* try { // try from 02c7d6ac to 02d7d6b7 has its CatchHandler @ 02c7d6e0 */
        }
        if ((lVar5 != 0) && (*(long *)(param_1 + 0x60) != 0)) {
                    /* try { // try from 02c7d6d0 to 02d7d6d3 has its CatchHandler @ 02c7d70c */
                    /* try { // try from 02c7d6d4 to 02d7d6d7 has its CatchHandler @ 02c7d708 */
                    /* try { // try from 02c7d6d8 to 02d7d6db has its CatchHandler @ 02c7d6fc */
                    /* try { // try from 02c7d6dc to 02d7d6df has its CatchHandler @ 02c7d6f8 */
          _GameCore_Modules_Race_Scripts_RaceDetailsArea__Initialize_29b81b8
                    (*(long *)(param_1 + 0x60),param_2 & 1,iVar3 + 1,*(undefined4 *)(lVar5 + 0x38),
                     lVar6,uVar4 & 1,0);
                    /* catch() { ... } // from try @ 02c7d6ac with catch @ 02c7d6e0
                       try { // try from 02c7d6e0 to 02d7d72b has its CatchHandler @ 02c7d38c */
                    /* catch() { ... } // from try @ 02c7d694 with catch @ 02c7d6e4 */
          if (*(long *)(param_1 + 0x78) != 0) {
                    /* catch() { ... } // from try @ 02c7d438 with catch @ 02c7d6e8 */
                    /* catch() { ... } // from try @ 02c7d440 with catch @ 02c7d6ec */
                    /* catch() { ... } // from try @ 02c7d410 with catch @ 02c7d6f0 */
                    /* catch() { ... } // from try @ 02c7d404 with catch @ 02c7d6f4 */
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x78),~param_2 & 1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c7d53c with catch @ 02c7d710 */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$InitTournament
bool _Project_Scripts_Backend_Services_TournamentService__InitTournament (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t tournamentId, System_Action_o* onUpdated, System_Action_List_BoardPlayer___o* onBoardPlayersUpdated, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$InitTournament
   bool _Project_Scripts_Backend_Services_TournamentService__InitTournament
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t tournamentId,
   System_Action_o* onUpdated, System_Action_List_BoardPlayer___o* onBoardPlayersUpdated, const
   MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TournamentService__InitTournament_2cdad08
               (long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0607d9e0;
  if ((bRam000000000646f9a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088de0);
    FUN_028c25b8(PTR_DAT_06088de8);
    FUN_028c25b8(PTR_DAT_06088df0);
    FUN_028c25b8(PTR_DAT_0607d9e0);
                    /* try { // try from 02ddad74 to 02edad7b has its CatchHandler @ 02ddae38 */
    FUN_028c25b8(PTR_DAT_06088df8);
    bRam000000000646f9a7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02ddad8c to 02edad97 has its CatchHandler @ 02ddae34 */
    FUN_028c272c();
  }
  lVar2 = ElephantSocial_Tournament_TournamentManager__GetTournamentById_2c112ac(param_2,0);
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 02ddadac to 02edadb3 has its CatchHandler @ 02ddae28 */
    uVar3 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                      (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06088de8);
                    /* try { // try from 02ddadc4 to 02edadcf has its CatchHandler @ 02ddae24 */
    if ((lVar2 == 0) || ((uVar3 & 1) != 0)) {
LAB_02ddae40:
                    /* catch() { ... } // from try @ 02dda884 with catch @ 02ddae40 */
                    /* catch() { ... } // from try @ 02ddae20 with catch @ 02ddae44 */
                    /* catch() { ... } // from try @ 02ddae1c with catch @ 02ddae48 */
                    /* catch() { ... } // from try @ 02ddaae4 with catch @ 02ddae4c */
                    /* catch() { ... } // from try @ 02dda850 with catch @ 02ddae50
                       catch() { ... } // from try @ 02dda8a4 with catch @ 02ddae50 */
                    /* catch() { ... } // from try @ 02dda808 with catch @ 02ddae54
                       catch() { ... } // from try @ 02dda874 with catch @ 02ddae54 */
                    /* catch() { ... } // from try @ 02dda908 with catch @ 02ddae58 */
      return lVar2 != 0;
    }
    lVar5 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088df8);
                    /* try { // try from 02ddadec to 02edadef has its CatchHandler @ 02ddaebc */
    _Project_Scripts_Backend_Models_Tourney___ctor_2ce4c88(uVar4,param_2,lVar2,0);
                    /* try { // try from 02ddadf0 to 02edadf3 has its CatchHandler @ 02ddae90 */
    if (lVar5 != 0) {
                    /* try { // try from 02ddadf4 to 02edadf7 has its CatchHandler @ 02ddaea4 */
                    /* try { // try from 02ddadf8 to 02edadfb has its CatchHandler @ 02ddaea0 */
                    /* try { // try from 02ddadfc to 02edadff has its CatchHandler @ 02ddae9c */
                    /* try { // try from 02ddae00 to 02edae03 has its CatchHandler @ 02ddae98 */
                    /* try { // try from 02ddae04 to 02edae07 has its CatchHandler @ 02ddae7c */
                    /* try { // try from 02ddae08 to 02edae0b has its CatchHandler @ 02ddae70 */
                    /* try { // try from 02ddae0c to 02edae0f has its CatchHandler @ 02ddae94 */
      System_Collections_Generic_Dictionary_int__object___Add_46c9cb4
                (lVar5,param_2,uVar4,*(undefined8 *)PTR_DAT_06088de0);
                    /* try { // try from 02ddae10 to 02edae13 has its CatchHandler @ 02ddae68 */
                    /* try { // try from 02ddae14 to 02edae17 has its CatchHandler @ 02ddae60 */
                    /* try { // try from 02ddae18 to 02edae1b has its CatchHandler @ 02ddae80 */
                    /* try { // try from 02ddae1c to 02edae1f has its CatchHandler @ 02ddae48 */
                    /* try { // try from 02ddae20 to 02edae23 has its CatchHandler @ 02ddae44 */
                    /* catch() { ... } // from try @ 02ddadc4 with catch @ 02ddae24
                       try { // try from 02ddae24 to 02edaed3 has its CatchHandler @ 02dda56c */
                    /* catch() { ... } // from try @ 02ddadac with catch @ 02ddae28 */
                    /* catch() { ... } // from try @ 02dda7b4 with catch @ 02ddae2c */
      if ((*(long *)(param_1 + 0x18) != 0) &&
         (lVar5 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                            (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06088df0),
         lVar5 != 0)) {
                    /* catch() { ... } // from try @ 02dda758 with catch @ 02ddae30 */
                    /* catch() { ... } // from try @ 02ddad8c with catch @ 02ddae34 */
                    /* catch() { ... } // from try @ 02ddad74 with catch @ 02ddae38 */
                    /* catch() { ... } // from try @ 02dda8b4 with catch @ 02ddae3c */
        _Project_Scripts_Backend_Models_Tourney__Initialize_2ce4d34(lVar5,param_3,param_4,0);
        goto LAB_02ddae40;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02dda8f8 with catch @ 02ddae5c */
  FUN_028c284c();
}


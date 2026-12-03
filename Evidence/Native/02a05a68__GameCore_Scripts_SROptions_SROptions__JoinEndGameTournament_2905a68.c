/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$JoinEndGameTournament
void _GameCore_Scripts_SROptions_SROptions__JoinEndGameTournament (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$JoinEndGameTournament
   void _GameCore_Scripts_SROptions_SROptions__JoinEndGameTournament
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__JoinEndGameTournament_2905a68(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auStack_38 [24];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646d816 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646d816 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d886 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d886 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_060724a0;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar3 != 0) {
    lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_060729b8);
                    /* try { // try from 02a05b28 to 02b05bb3 has its CatchHandler @ 02a05b28
                       catch() { ... } // from try @ 02a05b28 with catch @ 02a05b28
                       catch() { ... } // from try @ 02a05bcc with catch @ 02a05b28
                       catch() { ... } // from try @ 02a05dfc with catch @ 02a05b28 */
    if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
        (uVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c
                           (**(long **)(*(long *)puVar1 + 0xb8),0), lVar3 != 0)) &&
       (lVar3 = _Project_Scripts_Backend_Services_TournamentService__GetTourney_2cdaf24
                          (lVar3,uVar2,0), lVar3 != 0)) {
      _Project_Scripts_Backend_Models_Tourney__Join_2ce4f08(auStack_38,lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


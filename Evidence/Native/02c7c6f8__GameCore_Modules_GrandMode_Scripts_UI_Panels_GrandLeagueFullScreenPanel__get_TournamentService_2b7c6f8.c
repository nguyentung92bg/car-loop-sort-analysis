/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_TournamentService
_Project_Scripts_Backend_Services_TournamentService_o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_TournamentService
   _Project_Scripts_Backend_Services_TournamentService_o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
          (void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646ed97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c7c72c to 02d7c76f has its CatchHandler @ 02c7c72c
                       catch() { ... } // from try @ 02c7c72c with catch @ 02c7c72c
                       catch() { ... } // from try @ 02c7c778 with catch @ 02c7c72c
                       catch() { ... } // from try @ 02c7c798 with catch @ 02c7c72c
                       catch() { ... } // from try @ 02c7c7c8 with catch @ 02c7c72c
                       catch() { ... } // from try @ 02c7c81c with catch @ 02c7c72c */
    bRam000000000646ed97 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d886 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d886 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* try { // try from 02c7c770 to 02d7c777 has its CatchHandler @ 02c7c798 */
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02c7c778 to 02d7c793 has its CatchHandler @ 02c7c72c */
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)PTR_DAT_060729b8;
                    /* try { // try from 02c7c794 to 02d7c797 has its CatchHandler @ 02c7c798 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7c770 with catch @ 02c7c798
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7c794 with catch @ 02c7c798
                       try { // try from 02c7c798 to 02d7c7af has its CatchHandler @ 02c7c72c */
  do {
    lVar6 = *(long *)(lVar2 + 0x10);
    thunk_FUN_02893b30();
    if (lVar6 == 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
    lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x90);
    lVar6 = *(long *)(lVar2 + 0x10);
    thunk_FUN_02893b30();
    if (lVar6 == 0) goto LAB_035b5ca4;
    switch(*(undefined4 *)(lVar6 + 0x10)) {
    case 0:
      System_Lazy_object___ViaConstructor_34b5714
                (lVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x40));
      break;
    case 1:
      System_Lazy_object___ViaFactory_34b5758
                (lVar2,0,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x48));
      break;
    default:
      System_LazyHelper__ThrowException_4eb2cfc(lVar6,0);
      break;
    case 3:
      uVar4 = System_Lazy_object___CreateViaDefaultConstructor_34b5438
                        (*(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) +
                                                        0x60) + 0x20) + 0xc0) + 0x28));
      System_Lazy_object___PublicationOnly_34b59c4(lVar2,lVar6,uVar4);
      break;
    case 4:
      System_Lazy_object___PublicationOnlyViaFactory_34b5ac8
                (lVar2,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x68));
      break;
    case 5:
      System_Lazy_object___PublicationOnlyWaitForOtherThreadToPublish_34b5b18(lVar2);
      break;
    case 7:
      lVar5 = *(long *)(lVar3 + 0x20);
      uVar4 = 1;
      goto code_r0x035b5c98;
    case 8:
      lVar5 = *(long *)(lVar3 + 0x20);
      uVar4 = 0;
code_r0x035b5c98:
      System_Lazy_object___ExecutionAndPublication_34b58bc
                (lVar2,lVar6,uVar4,*(undefined8 *)(*(long *)(lVar5 + 0xc0) + 0x70));
    }
LAB_035b5ca4:
    lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x78);
  } while( true );
}


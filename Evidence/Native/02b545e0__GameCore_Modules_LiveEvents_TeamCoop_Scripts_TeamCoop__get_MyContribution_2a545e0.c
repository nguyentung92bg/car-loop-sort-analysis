/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyContribution
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyContribution
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0(long param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02b545e8 to 02c545f3 has its CatchHandler @ 02b54624 */
  if ((bRam000000000646e3cb & 1) == 0) {
                    /* try { // try from 02b545f8 to 02c545fb has its CatchHandler @ 02b546b4 */
                    /* try { // try from 02b545fc to 02c545ff has its CatchHandler @ 02b546ac */
                    /* try { // try from 02b54600 to 02c54603 has its CatchHandler @ 02b54688 */
    FUN_028c25b8(PTR_DAT_06074a48);
                    /* try { // try from 02b54604 to 02c54607 has its CatchHandler @ 02b5468c */
                    /* try { // try from 02b54608 to 02c5460b has its CatchHandler @ 02b546a0 */
    bRam000000000646e3cb = 1;
  }
                    /* try { // try from 02b5460c to 02c5460f has its CatchHandler @ 02b546a4 */
  lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
                    /* try { // try from 02b54610 to 02c54613 has its CatchHandler @ 02b54680 */
  if (lVar2 != 0) {
                    /* try { // try from 02b54614 to 02c54617 has its CatchHandler @ 02b54684 */
                    /* catch() { ... } // from try @ 02b54458 with catch @ 02b54618
                       try { // try from 02b54618 to 02c546d3 has its CatchHandler @ 02b53c20 */
    iVar1 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_MyContribution_2cc3278
                      (lVar2,0);
                    /* catch() { ... } // from try @ 02b54440 with catch @ 02b5461c */
                    /* catch() { ... } // from try @ 02b5415c with catch @ 02b54620 */
    if (*(long *)(param_1 + 0x20) != 0) {
                    /* catch() { ... } // from try @ 02b545e8 with catch @ 02b54624 */
                    /* catch() { ... } // from try @ 02b545d0 with catch @ 02b54628 */
                    /* catch() { ... } // from try @ 02b53e6c with catch @ 02b5462c */
                    /* catch() { ... } // from try @ 02b53e88 with catch @ 02b54630 */
                    /* catch() { ... } // from try @ 02b54354 with catch @ 02b54634 */
      return *(int *)(*(long *)(param_1 + 0x20) + 0x5c) + iVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b541c8 with catch @ 02b54638 */
  FUN_028c284c();
}


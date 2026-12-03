/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.ViewPart$$get_LiveEvent
_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent (_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.ViewPart$$get_LiveEvent
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent
   (_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02bece58 to 02cece5f has its CatchHandler @ 02becef8 */
                    /* try { // try from 02bece60 to 02cece87 has its CatchHandler @ 02beca3c */
  if ((bRam000000000646e899 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e899 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x28);
                    /* try { // try from 02bece88 to 02cece8b has its CatchHandler @ 02becf08 */
  if (lVar1 == 0) {
                    /* try { // try from 02bece8c to 02cece8f has its CatchHandler @ 02becf10 */
                    /* try { // try from 02bece90 to 02cece93 has its CatchHandler @ 02becf00 */
                    /* try { // try from 02bece94 to 02cece97 has its CatchHandler @ 02becee8 */
                    /* try { // try from 02bece98 to 02cece9b has its CatchHandler @ 02beced4 */
                    /* try { // try from 02bece9c to 02cece9f has its CatchHandler @ 02becefc */
                    /* try { // try from 02becea0 to 02cecea3 has its CatchHandler @ 02becebc */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bece2c with catch @ 02beced0 */
      FUN_028c284c();
    }
                    /* try { // try from 02becea4 to 02cecea7 has its CatchHandler @ 02beceb4 */
                    /* try { // try from 02becea8 to 02ceceab has its CatchHandler @ 02beceb0 */
    lVar1 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined4 *)(param_1 + 0x20)
                      );
                    /* catch() { ... } // from try @ 02becdc4 with catch @ 02beceac
                       try { // try from 02beceac to 02cecf27 has its CatchHandler @ 02beca3c */
                    /* catch() { ... } // from try @ 02becea8 with catch @ 02beceb0 */
    *(long *)(param_1 + 0x28) = lVar1;
                    /* catch() { ... } // from try @ 02becea4 with catch @ 02beceb4 */
                    /* catch() { ... } // from try @ 02becde0 with catch @ 02beceb8 */
                    /* catch() { ... } // from try @ 02becea0 with catch @ 02becebc */
    thunk_FUN_028d9024((long *)(param_1 + 0x28),lVar1);
  }
                    /* catch() { ... } // from try @ 02becb50 with catch @ 02becec0 */
                    /* catch() { ... } // from try @ 02becc90 with catch @ 02becec4 */
                    /* catch() { ... } // from try @ 02becc78 with catch @ 02becec8 */
                    /* catch() { ... } // from try @ 02bece04 with catch @ 02bececc */
  return lVar1;
}


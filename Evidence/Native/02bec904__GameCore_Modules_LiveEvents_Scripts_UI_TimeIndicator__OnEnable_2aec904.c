/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$OnEnable
void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__OnEnable (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$OnEnable
   void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__OnEnable
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__OnEnable_2aec904(long *param_1)

{
  long lVar1;
  
                    /* try { // try from 02bec914 to 02cec917 has its CatchHandler @ 02bec990 */
                    /* try { // try from 02bec918 to 02cec91b has its CatchHandler @ 02bec99c */
  if ((bRam000000000646e894 & 1) == 0) {
                    /* try { // try from 02bec91c to 02cec91f has its CatchHandler @ 02bec9a4 */
                    /* try { // try from 02bec920 to 02cec923 has its CatchHandler @ 02bec9a0 */
                    /* try { // try from 02bec924 to 02cec927 has its CatchHandler @ 02bec980 */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02bec928 to 02cec92b has its CatchHandler @ 02bec988 */
                    /* try { // try from 02bec92c to 02cec92f has its CatchHandler @ 02bec97c */
    bRam000000000646e894 = 1;
  }
                    /* try { // try from 02bec930 to 02cec933 has its CatchHandler @ 02bec984 */
                    /* try { // try from 02bec934 to 02cec937 has its CatchHandler @ 02bec994 */
                    /* try { // try from 02bec938 to 02cec93b has its CatchHandler @ 02bec940 */
  if (param_1[6] == 0) {
                    /* catch() { ... } // from try @ 02bec628 with catch @ 02bec93c
                       try { // try from 02bec93c to 02cec9bb has its CatchHandler @ 02bec488 */
                    /* catch() { ... } // from try @ 02bec938 with catch @ 02bec940 */
                    /* catch() { ... } // from try @ 02bec800 with catch @ 02bec944 */
                    /* catch() { ... } // from try @ 02bec7e8 with catch @ 02bec948 */
                    /* catch() { ... } // from try @ 02bec5e8 with catch @ 02bec94c */
                    /* catch() { ... } // from try @ 02bec5d8 with catch @ 02bec950 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bec678 with catch @ 02bec984
                       catch() { ... } // from try @ 02bec930 with catch @ 02bec984 */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02bec87c with catch @ 02bec954 */
                    /* catch() { ... } // from try @ 02bec818 with catch @ 02bec958 */
    lVar1 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                       *(undefined4 *)((long)param_1 + 0x2c));
                    /* catch() { ... } // from try @ 02bec858 with catch @ 02bec95c */
                    /* catch() { ... } // from try @ 02bec6f8 with catch @ 02bec960 */
    param_1[6] = lVar1;
                    /* catch() { ... } // from try @ 02bec69c with catch @ 02bec964 */
                    /* catch() { ... } // from try @ 02bec680 with catch @ 02bec968 */
    thunk_FUN_028d9024(param_1 + 6,lVar1);
  }
                    /* catch() { ... } // from try @ 02bec5c8 with catch @ 02bec96c */
                    /* catch() { ... } // from try @ 02bec558 with catch @ 02bec970 */
                    /* catch() { ... } // from try @ 02bec6d0 with catch @ 02bec974 */
                    /* catch() { ... } // from try @ 02bec8e0 with catch @ 02bec978 */
                    /* catch() { ... } // from try @ 02bec638 with catch @ 02bec97c
                       catch() { ... } // from try @ 02bec92c with catch @ 02bec97c */
                    /* WARNING: Could not recover jumptable at 0x02bec980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02bec580 with catch @ 02bec980
                       catch() { ... } // from try @ 02bec924 with catch @ 02bec980 */
  (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  return;
}


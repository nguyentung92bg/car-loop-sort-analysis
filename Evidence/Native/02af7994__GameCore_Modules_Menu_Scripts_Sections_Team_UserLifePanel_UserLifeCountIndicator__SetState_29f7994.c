/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$SetState
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$SetState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this,
   bool isActive, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__SetState_29f7994
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e0b7 & 1) == 0) {
                    /* try { // try from 02af79c0 to 02bf79c7 has its CatchHandler @ 02af7a30 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e0b7 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 02af79d8 to 02bf79e3 has its CatchHandler @ 02af7a2c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02af79e8 to 02bf79eb has its CatchHandler @ 02af7aa0 */
                    /* try { // try from 02af79ec to 02bf79ef has its CatchHandler @ 02af7a78 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
                    /* try { // try from 02af79f0 to 02bf79f3 has its CatchHandler @ 02af7aa8 */
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02af79f4 to 02bf79f7 has its CatchHandler @ 02af7aa4 */
    lVar3 = *(long *)(param_1 + 0x20);
                    /* try { // try from 02af79f8 to 02bf79fb has its CatchHandler @ 02af7a70 */
    if (lVar3 != 0) {
                    /* try { // try from 02af79fc to 02bf79ff has its CatchHandler @ 02af7a98 */
                    /* try { // try from 02af7a00 to 02bf7a03 has its CatchHandler @ 02af7a68 */
                    /* try { // try from 02af7a04 to 02bf7a07 has its CatchHandler @ 02af7a3c */
                    /* try { // try from 02af7a08 to 02bf7a0b has its CatchHandler @ 02af7a6c */
                    /* try { // try from 02af7a0c to 02bf7a0f has its CatchHandler @ 02af7a28 */
                    /* try { // try from 02af7a10 to 02bf7a13 has its CatchHandler @ 02af7a18 */
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02af7490 with catch @ 02af7a24 */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02af75b4 with catch @ 02af7a14
                       try { // try from 02af7a14 to 02bf7acb has its CatchHandler @ 02af721c */
                    /* catch() { ... } // from try @ 02af7a10 with catch @ 02af7a18 */
                    /* catch() { ... } // from try @ 02af7504 with catch @ 02af7a1c */
                    /* catch() { ... } // from try @ 02af74a4 with catch @ 02af7a20 */
  return;
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$ShowConnectionError
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__ShowConnectionError (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$ShowConnectionError
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__ShowConnectionError
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__ShowConnectionError_29e7670(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
                    /* catch() { ... } // from try @ 02ae72b0 with catch @ 02ae7670 */
  puVar1 = PTR_DAT_060723d0;
                    /* catch() { ... } // from try @ 02ae7644 with catch @ 02ae7674 */
                    /* catch() { ... } // from try @ 02ae73d4 with catch @ 02ae7678 */
                    /* catch() { ... } // from try @ 02ae7348 with catch @ 02ae767c */
                    /* catch() { ... } // from try @ 02ae7498 with catch @ 02ae7680 */
                    /* catch() { ... } // from try @ 02ae752c with catch @ 02ae7684 */
                    /* catch() { ... } // from try @ 02ae758c with catch @ 02ae7688 */
                    /* catch() { ... } // from try @ 02ae7300 with catch @ 02ae768c
                       catch() { ... } // from try @ 02ae7648 with catch @ 02ae768c */
  if ((bRam000000000646e035 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ae7548 with catch @ 02ae7690
                       catch() { ... } // from try @ 02ae7640 with catch @ 02ae7690 */
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_060723d0);
                    /* try { // try from 02ae76a8 to 02be76bf has its CatchHandler @ 02ae7728 */
    bRam000000000646e035 = 1;
  }
  puVar2 = PTR_DAT_060733d8;
                    /* try { // try from 02ae76c0 to 02be7717 has its CatchHandler @ 02ae7214 */
  *(undefined1 *)(param_1 + 0x15) = 1;
  _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState_29e7238(param_1,0);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ae7718 to 02be7727 has its CatchHandler @ 02ae7728 */
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_02ae771c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02ae771c:
                    /* catch() { ... } // from try @ 02ae76a8 with catch @ 02ae7728
                       catch() { ... } // from try @ 02ae7718 with catch @ 02ae7728 */
  (*(code *)*puVar3)(param_1,1,puVar3[1]);
                    /* try { // try from 02ae772c to 02be772f has its CatchHandler @ 02ae7738 */
                    /* try { // try from 02ae7730 to 02be773b has its CatchHandler @ 02ae7214 */
  lVar4 = param_1[0xe];
                    /* catch() { ... } // from try @ 02ae772c with catch @ 02ae7738 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(lVar4,0);
  if (param_1[0xe] != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__ResetChatArea_29e7778();
    lVar4 = param_1[0xb];
    if (lVar4 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


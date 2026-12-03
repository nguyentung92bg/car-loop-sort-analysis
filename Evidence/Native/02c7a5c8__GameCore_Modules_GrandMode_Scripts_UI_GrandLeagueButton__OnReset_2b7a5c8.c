/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueButton$$OnReset
void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnReset (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueButton$$OnReset
   void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnReset
   (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnReset_2b7a5c8(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_060717b8;
  if ((bRam000000000646ed81 & 1) == 0) {
                    /* try { // try from 02c7a5ec to 02d7a5f3 has its CatchHandler @ 02c7a650 */
    FUN_028c25b8(PTR_DAT_06073a00);
    FUN_028c25b8(PTR_DAT_06080190);
    FUN_028c25b8(PTR_DAT_060717b8);
                    /* try { // try from 02c7a610 to 02d7a617 has its CatchHandler @ 02c7a644 */
    bRam000000000646ed81 = 1;
  }
                    /* try { // try from 02c7a618 to 02d7a637 has its CatchHandler @ 02c7a4c8 */
  puVar6 = PTR_DAT_06080190;
  puVar5 = PTR_DAT_06073a00;
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnReset_2aedbf4(param_1,0);
  lVar7 = *(long *)puVar4;
                    /* try { // try from 02c7a638 to 02d7a63b has its CatchHandler @ 02c7a64c */
                    /* try { // try from 02c7a63c to 02d7a63f has its CatchHandler @ 02c7a648 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02c7a640 to 02d7a667 has its CatchHandler @ 02c7a4c8 */
    FUN_028c272c();
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7a610 with catch @ 02c7a644
                        */
    lVar7 = *(long *)puVar4;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7a63c with catch @ 02c7a648
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7a638 with catch @ 02c7a64c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c7a5ec with catch @ 02c7a650
                        */
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x68);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02c7a668 to 02d7a66b has its CatchHandler @ 02c7a694 */
  System_Action_int__Int32Enum____ctor_37a1d44(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02c7a66c to 02d7a6a3 has its CatchHandler @ 02c7a4c8 */
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c7a6a4 with catch @ 02c7a6c0
                       catch(type#2 @ 00000000) { ... } // from try @ 02c7a6b8 with catch @ 02c7a6c0
                        */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
                    /* catch() { ... } // from try @ 02c7a668 with catch @ 02c7a694 */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02c7a6a4 to 02d7a6ab has its CatchHandler @ 02c7a6c0 */
                    /* try { // try from 02c7a6ac to 02d7a6b7 has its CatchHandler @ 02c7a4c8 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


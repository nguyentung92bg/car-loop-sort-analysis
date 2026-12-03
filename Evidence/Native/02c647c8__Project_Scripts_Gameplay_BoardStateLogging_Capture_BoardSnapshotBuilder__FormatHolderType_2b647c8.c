/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$FormatHolderType
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatHolderType (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$FormatHolderType
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatHolderType
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatHolderType_2b647c8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam000000000646ec9c & 1) == 0) {
                    /* try { // try from 02c647f0 to 02d647f3 has its CatchHandler @ 02c64834 */
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02c647f4 to 02d647f7 has its CatchHandler @ 02c64848 */
                    /* try { // try from 02c647f8 to 02d647fb has its CatchHandler @ 02c64830 */
                    /* try { // try from 02c647fc to 02d647ff has its CatchHandler @ 02c64808 */
    FUN_028c25b8(PTR_DAT_0607fc10);
                    /* try { // try from 02c64800 to 02d64803 has its CatchHandler @ 02c64820 */
                    /* catch() { ... } // from try @ 02c6479c with catch @ 02c64804
                       try { // try from 02c64804 to 02d6485f has its CatchHandler @ 02c64504 */
    bRam000000000646ec9c = 1;
  }
  puVar2 = PTR_DAT_0607fc10;
  puVar1 = PTR_DAT_0606e950;
                    /* catch() { ... } // from try @ 02c647fc with catch @ 02c64808 */
  if (param_1 != 0) {
                    /* catch() { ... } // from try @ 02c64628 with catch @ 02c6480c */
                    /* catch() { ... } // from try @ 02c645b4 with catch @ 02c64810 */
                    /* catch() { ... } // from try @ 02c647a4 with catch @ 02c64814 */
    plVar3 = *(long **)(param_1 + 0x80);
                    /* catch() { ... } // from try @ 02c646b8 with catch @ 02c64818 */
                    /* catch() { ... } // from try @ 02c646a0 with catch @ 02c6481c */
                    /* catch() { ... } // from try @ 02c647b4 with catch @ 02c64820
                       catch() { ... } // from try @ 02c64800 with catch @ 02c64820 */
    if (plVar3 == (long *)0x0) {
                    /* catch() { ... } // from try @ 02c645cc with catch @ 02c64838 */
      uStack_3c = 0;
    }
    else {
                    /* catch() { ... } // from try @ 02c64684 with catch @ 02c64824 */
                    /* catch() { ... } // from try @ 02c64630 with catch @ 02c64828 */
                    /* catch() { ... } // from try @ 02c64600 with catch @ 02c6482c */
      uStack_3c = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
                    /* catch() { ... } // from try @ 02c647f8 with catch @ 02c64830 */
                    /* catch() { ... } // from try @ 02c647f0 with catch @ 02c64834 */
    }
                    /* catch() { ... } // from try @ 02c645b8 with catch @ 02c6483c */
    uStack_34 = *(undefined4 *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 02c6465c with catch @ 02c64840 */
                    /* catch() { ... } // from try @ 02c64700 with catch @ 02c64844 */
                    /* catch() { ... } // from try @ 02c645e0 with catch @ 02c64848
                       catch() { ... } // from try @ 02c647f4 with catch @ 02c64848 */
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
    uStack_38 = *(undefined4 *)(param_1 + 0x24);
                    /* try { // try from 02c64860 to 02d64877 has its CatchHandler @ 02c648c4 */
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
                    /* try { // try from 02c64878 to 02d648b3 has its CatchHandler @ 02c64504 */
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_3c);
    System_String__Format_4d38604(*(undefined8 *)puVar2,uVar4,uVar5,uVar6,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


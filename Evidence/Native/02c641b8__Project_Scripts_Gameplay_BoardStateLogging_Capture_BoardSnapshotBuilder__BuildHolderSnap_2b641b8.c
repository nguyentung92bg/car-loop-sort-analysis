/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$BuildHolderSnap
_Project_Scripts_Gameplay_BoardStateLogging_HolderSnap_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildHolderSnap (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$BuildHolderSnap
   _Project_Scripts_Gameplay_BoardStateLogging_HolderSnap_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildHolderSnap
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildHolderSnap_2b641b8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0607f870;
  if ((bRam000000000646ec9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607fbd8);
    FUN_028c25b8(PTR_DAT_0607fbe0);
    FUN_028c25b8(PTR_DAT_0607fbc8);
    bRam000000000646ec9b = 1;
  }
  puVar2 = PTR_DAT_0607fbd8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildHolderVehicles_2b642f4
                    (param_1);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatHolderType_2b647c8
                    (param_1);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    thunk_FUN_028d9024();
    puVar2 = PTR_DAT_0607fbe0;
    puVar1 = PTR_DAT_0607fbc8;
    if (param_1 != (long *)0x0) {
                    /* try { // try from 02c64270 to 02d64277 has its CatchHandler @ 02c64300 */
                    /* try { // try from 02c64288 to 02d64293 has its CatchHandler @ 02c642fc */
      uVar5 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
                    /* try { // try from 02c64298 to 02d6429b has its CatchHandler @ 02c64388 */
                    /* try { // try from 02c6429c to 02d6429f has its CatchHandler @ 02c643bc */
                    /* try { // try from 02c642a0 to 02d642a3 has its CatchHandler @ 02c643b8 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c642a4 to 02d642a7 has its CatchHandler @ 02c643b0 */
                    /* try { // try from 02c642a8 to 02d642ab has its CatchHandler @ 02c64378 */
        FUN_028c272c(*(long *)puVar1);
      }
                    /* try { // try from 02c642ac to 02d642af has its CatchHandler @ 02c64364 */
                    /* try { // try from 02c642b0 to 02d642b3 has its CatchHandler @ 02c643a4 */
                    /* try { // try from 02c642b4 to 02d642b7 has its CatchHandler @ 02c6435c */
      uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object__3218bec
                        (uVar5,*(undefined8 *)puVar2);
                    /* try { // try from 02c642b8 to 02d642bb has its CatchHandler @ 02c6439c */
                    /* try { // try from 02c642bc to 02d642bf has its CatchHandler @ 02c64358 */
                    /* try { // try from 02c642c0 to 02d642cb has its CatchHandler @ 02c643c8 */
      *(undefined8 *)(lVar4 + 0x18) = uVar5;
      thunk_FUN_028d9024();
      if (lVar3 != 0) {
                    /* try { // try from 02c642cc to 02d642d3 has its CatchHandler @ 02c643c4 */
        *(long *)(lVar4 + 0x20) = lVar3;
                    /* try { // try from 02c642d4 to 02d642d7 has its CatchHandler @ 02c64380 */
                    /* try { // try from 02c642d8 to 02d642db has its CatchHandler @ 02c64398 */
        thunk_FUN_028d9024((long *)(lVar4 + 0x20),lVar3);
      }
                    /* try { // try from 02c642dc to 02d642df has its CatchHandler @ 02c6438c */
                    /* try { // try from 02c642e0 to 02d642e3 has its CatchHandler @ 02c64338 */
                    /* try { // try from 02c642e4 to 02d642e7 has its CatchHandler @ 02c64350 */
                    /* try { // try from 02c642e8 to 02d642ef has its CatchHandler @ 02c64390 */
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c642f0 to 02d642f3 has its CatchHandler @ 02c64344 */
  FUN_028c284c();
}


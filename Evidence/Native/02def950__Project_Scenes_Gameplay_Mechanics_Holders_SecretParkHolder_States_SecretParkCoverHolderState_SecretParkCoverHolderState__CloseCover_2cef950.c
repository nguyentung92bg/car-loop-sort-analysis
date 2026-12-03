/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$CloseCover
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CloseCover (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$CloseCover
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CloseCover
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CloseCover_2cef950
               (long *param_1)

{
  byte bVar1;
  long lVar2;
  
                    /* try { // try from 02def964 to 02eef97f has its CatchHandler @ 02def9fc */
  if ((bRam000000000646fa37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089228);
    bRam000000000646fa37 = 1;
  }
  if ((long *)param_1[6] != (long *)0x0) {
    lVar2 = *(long *)param_1[6];
                    /* try { // try from 02def990 to 02eef997 has its CatchHandler @ 02def9d4 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089228 + 0x130);
                    /* try { // try from 02def9ac to 02eef9af has its CatchHandler @ 02def9f8 */
                    /* try { // try from 02def9b0 to 02eef9b3 has its CatchHandler @ 02def9f0 */
                    /* try { // try from 02def9b4 to 02eef9b7 has its CatchHandler @ 02def9e8 */
    if ((bVar1 <= *(byte *)(lVar2 + 0x130)) &&
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06089228)) {
                    /* try { // try from 02def9b8 to 02eef9bb has its CatchHandler @ 02defa04 */
      _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CloseTunnelDetails_2cebc64
                ();
                    /* try { // try from 02def9bc to 02eef9bf has its CatchHandler @ 02def9e4 */
                    /* try { // try from 02def9c0 to 02eef9c3 has its CatchHandler @ 02def9e0 */
                    /* try { // try from 02def9c4 to 02eef9c7 has its CatchHandler @ 02def9fc */
                    /* try { // try from 02def9c8 to 02eef9cb has its CatchHandler @ 02def9dc */
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
                    /* try { // try from 02def9cc to 02eef9cf has its CatchHandler @ 02def9d8 */
      *(undefined1 *)((long)param_1 + 0x4c) = 0;
                    /* try { // try from 02def9d0 to 02eef9d3 has its CatchHandler @ 02def9ec */
                    /* catch() { ... } // from try @ 02def990 with catch @ 02def9d4 */
                    /* catch() { ... } // from try @ 02def9cc with catch @ 02def9d8 */
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02def9c8 with catch @ 02def9dc */
    FUN_028c2bcc();
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02def9c0 with catch @ 02def9e0 */
  FUN_028c284c();
}


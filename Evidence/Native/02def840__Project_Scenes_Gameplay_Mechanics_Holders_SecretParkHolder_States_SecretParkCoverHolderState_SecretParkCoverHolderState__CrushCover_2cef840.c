/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$CrushCover
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CrushCover (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$CrushCover
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CrushCover
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__CrushCover_2cef840
               (long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
                    /* try { // try from 02def848 to 02eef85b has its CatchHandler @ 02def9f8 */
  if ((bRam000000000646fa36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_06089228);
    bRam000000000646fa36 = 1;
  }
                    /* try { // try from 02def878 to 02eef87f has its CatchHandler @ 02defa08 */
  if ((long *)param_1[6] != (long *)0x0) {
    lVar3 = *(long *)param_1[6];
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089228 + 0x130);
                    /* try { // try from 02def898 to 02eef8c3 has its CatchHandler @ 02def9f4 */
    if ((*(byte *)(lVar3 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089228)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__PlayCrushAnimation_2cebda0
              ();
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    plVar6 = (long *)param_1[6];
    if (plVar6 != (long *)0x0) {
      lVar3 = *plVar6;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* try { // try from 02def8e4 to 02eef8ef has its CatchHandler @ 02def9ec */
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06071598) {
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
            goto LAB_02def928;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071598,3);
                    /* try { // try from 02def914 to 02eef943 has its CatchHandler @ 02defa04 */
LAB_02def928:
      (*(code *)*puVar2)(plVar6,param_1,puVar2[1]);
      *(undefined1 *)((long)param_1 + 0x4c) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


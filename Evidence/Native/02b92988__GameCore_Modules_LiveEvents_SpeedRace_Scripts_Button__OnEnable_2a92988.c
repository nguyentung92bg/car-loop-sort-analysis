/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnEnable
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnEnable (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnEnable
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnEnable
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnEnable_2a92988(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  
                    /* try { // try from 02b929a0 to 02c929af has its CatchHandler @ 02b92aa4 */
  if ((bRam000000000646e5b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfa8);
    FUN_028c25b8(PTR_DAT_0607bfb0);
                    /* try { // try from 02b929c8 to 02c929cb has its CatchHandler @ 02b92aa0 */
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e5b6 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnEnable_2aed1d8(param_1,0);
                    /* try { // try from 02b929e0 to 02c929e3 has its CatchHandler @ 02b92a90 */
  plVar4 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__get_RaceEvent_2a928b4
                             (param_1);
  puVar3 = PTR_DAT_0607bfb0;
  puVar2 = PTR_DAT_0607bfa8;
  puVar1 = PTR_DAT_06075638;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar4;
                    /* try { // try from 02b92a00 to 02c92a03 has its CatchHandler @ 02b92a88 */
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
                    /* try { // try from 02b92a18 to 02c92a2f has its CatchHandler @ 02b92aa8 */
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06075638) {
                    /* try { // try from 02b92a54 to 02c92a57 has its CatchHandler @ 02b92a98 */
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xc) * 0x10 + 0x138);
        goto LAB_02b92a58;
      }
      uVar10 = uVar10 - 1;
                    /* try { // try from 02b92a30 to 02c92a53 has its CatchHandler @ 02b9287c */
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0xc);
LAB_02b92a58:
                    /* try { // try from 02b92a58 to 02c92a5b has its CatchHandler @ 02b92aa0 */
                    /* try { // try from 02b92a5c to 02c92a5f has its CatchHandler @ 02b92a94 */
                    /* try { // try from 02b92a60 to 02c92a63 has its CatchHandler @ 02b92a8c */
  uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* try { // try from 02b92a64 to 02c92a67 has its CatchHandler @ 02b92a84 */
                    /* try { // try from 02b92a68 to 02c92a6b has its CatchHandler @ 02b92aa8 */
                    /* catch() { ... } // from try @ 02b928f4 with catch @ 02b92a6c
                       try { // try from 02b92a6c to 02c92abf has its CatchHandler @ 02b9287c */
                    /* catch() { ... } // from try @ 02b92950 with catch @ 02b92a70 */
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02b92938 with catch @ 02b92a74 */
                    /* catch() { ... } // from try @ 02b92918 with catch @ 02b92a78 */
                    /* catch() { ... } // from try @ 02b92908 with catch @ 02b92a7c */
                    /* catch() { ... } // from try @ 02b928f8 with catch @ 02b92a80 */
                    /* catch() { ... } // from try @ 02b92a64 with catch @ 02b92a84 */
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)puVar3,0);
                    /* catch() { ... } // from try @ 02b92a00 with catch @ 02b92a88 */
                    /* catch() { ... } // from try @ 02b92a60 with catch @ 02b92a8c */
                    /* catch() { ... } // from try @ 02b929e0 with catch @ 02b92a90 */
                    /* catch() { ... } // from try @ 02b92a5c with catch @ 02b92a94 */
  lVar9 = System_Delegate__Combine_4ef94a4(uVar6,uVar7,0);
                    /* catch() { ... } // from try @ 02b92a54 with catch @ 02b92a98 */
  lVar12 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02b92974 with catch @ 02b92a9c */
  if (lVar9 == 0) {
    lVar8 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02b929c8 with catch @ 02b92aa0
                       catch() { ... } // from try @ 02b92a58 with catch @ 02b92aa0 */
    uVar6 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02b929a0 with catch @ 02b92aa4 */
                    /* catch() { ... } // from try @ 02b92a18 with catch @ 02b92aa8
                       catch() { ... } // from try @ 02b92a68 with catch @ 02b92aa8 */
    lVar8 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b92ac0 to 02c92ad7 has its CatchHandler @ 02b92b20 */
      FUN_028c2bcc(lVar9,uVar6);
    }
  }
  lVar9 = *plVar4;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
                    /* try { // try from 02b92ad8 to 02c92b0f has its CatchHandler @ 02b9287c */
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar12) {
                    /* try { // try from 02b92b10 to 02c92b1f has its CatchHandler @ 02b92b20 */
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xd) * 0x10 + 0x138);
        goto LAB_02b92b18;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar12,0xd);
LAB_02b92b18:
                    /* catch() { ... } // from try @ 02b92ac0 with catch @ 02b92b20
                       catch() { ... } // from try @ 02b92b10 with catch @ 02b92b20 */
                    /* try { // try from 02b92b24 to 02c92b27 has its CatchHandler @ 02b92b30 */
                    /* try { // try from 02b92b28 to 02c92b33 has its CatchHandler @ 02b9287c */
                    /* catch() { ... } // from try @ 02b92b24 with catch @ 02b92b30 */
                    /* WARNING: Could not recover jumptable at 0x02b92b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(plVar4,lVar8,puVar5[1]);
  return;
}


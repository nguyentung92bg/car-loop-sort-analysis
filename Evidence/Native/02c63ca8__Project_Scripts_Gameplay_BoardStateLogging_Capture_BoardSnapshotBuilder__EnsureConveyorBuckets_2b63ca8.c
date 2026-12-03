/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$EnsureConveyorBuckets
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__EnsureConveyorBuckets (int32_t cellCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$EnsureConveyorBuckets
   void 
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__EnsureConveyorBuckets
   (int32_t cellCount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__EnsureConveyorBuckets_2b63ca8
               (uint param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong uVar12;
  long *plVar13;
  
  puVar4 = PTR_DAT_0607f870;
  if ((bRam000000000646ec97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
                    /* try { // try from 02c63cf0 to 02d63cf7 has its CatchHandler @ 02c6434c */
    FUN_028c25b8(PTR_DAT_0607fbb0);
                    /* try { // try from 02c63cfc to 02d63d07 has its CatchHandler @ 02c64348 */
    FUN_028c25b8(PTR_DAT_06073400);
    FUN_028c25b8(PTR_DAT_060722c8);
    FUN_028c25b8(PTR_DAT_060722d0);
                    /* try { // try from 02c63d1c to 02d63dcf has its CatchHandler @ 02c64394 */
    bRam000000000646ec97 = 1;
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
  if (lVar9 != 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar4;
      lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
      if (lVar9 == 0) {
LAB_02c63f10:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    if ((int)param_1 <= *(int *)(lVar9 + 0x18)) goto LAB_02c63e7c;
  }
  puVar2 = PTR_DAT_0607fbb0;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
  uVar6 = FUN_028c269c(*(undefined8 *)puVar2,param_1);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
  *puVar10 = uVar6;
  thunk_FUN_028d9024(puVar10,uVar6);
  puVar3 = PTR_DAT_060722d0;
  puVar2 = PTR_DAT_060722c8;
  if ((int)param_1 < 1) {
    return;
  }
  lVar9 = 0;
  uVar12 = 0;
  do {
                    /* try { // try from 02c63ddc to 02d63e63 has its CatchHandler @ 02c643c0 */
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar4;
    }
    plVar13 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x28);
    if ((lVar5 == 0) || ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar12)) {
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Collections_Generic_List_object____ctor_35b302c(lVar7,2,*(undefined8 *)puVar2);
    }
    else {
      if (*(uint *)(lVar5 + 0x18) <= uVar12) goto LAB_02c63f14;
      lVar7 = *(long *)(lVar5 + 0x20 + uVar12 * 8);
    }
    if (plVar13 == (long *)0x0) goto LAB_02c63f10;
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar13 + 0x40)), lVar8 == 0)) {
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c63f20 to 02d63f2b has its CatchHandler @ 02c64308 */
      FUN_028c271c(uVar6,0);
    }
    if (*(uint *)(plVar13 + 3) <= (uint)uVar12) goto LAB_02c63f14;
    plVar13 = (long *)((long)plVar13 + (lVar9 >> 0x1d) + 0x20);
    *plVar13 = lVar7;
                    /* try { // try from 02c63e68 to 02d63e6f has its CatchHandler @ 02c643bc */
    thunk_FUN_028d9024(plVar13,lVar7);
    uVar12 = uVar12 + 1;
    lVar9 = lVar9 + 0x100000000;
  } while (param_1 != uVar12);
LAB_02c63e7c:
                    /* try { // try from 02c63e7c to 02d63e7f has its CatchHandler @ 02c64384 */
  if (0 < (int)param_1) {
    uVar11 = 0;
    do {
      lVar5 = *(long *)puVar4;
                    /* try { // try from 02c63e8c to 02d63e93 has its CatchHandler @ 02c64380 */
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar4;
      }
                    /* try { // try from 02c63ea0 to 02d63eef has its CatchHandler @ 02c64398 */
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
      if (lVar5 == 0) goto LAB_02c63f10;
      if (*(uint *)(lVar5 + 0x18) <= uVar11) {
LAB_02c63f14:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar5 = *(long *)(lVar5 + (long)(int)uVar11 * 8 + 0x20);
      if (lVar5 == 0) goto LAB_02c63f10;
      iVar1 = *(int *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
      }
      uVar11 = uVar11 + 1;
    } while (param_1 != uVar11);
  }
                    /* try { // try from 02c63f08 to 02d63f0f has its CatchHandler @ 02c6430c */
  return;
}


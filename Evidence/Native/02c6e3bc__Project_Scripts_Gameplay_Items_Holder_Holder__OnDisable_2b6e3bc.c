/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnDisable
void _Project_Scripts_Gameplay_Items_Holder_Holder__OnDisable (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnDisable
   void _Project_Scripts_Gameplay_Items_Holder_Holder__OnDisable
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__OnDisable_2b6e3bc(undefined8 param_1)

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
  if ((bRam000000000646ed07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8);
    FUN_028c25b8(PTR_DAT_0607fef0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646ed07 = 1;
  }
  puVar6 = PTR_DAT_0607fef0;
  puVar5 = PTR_DAT_060739f8;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
                    /* try { // try from 02c6e430 to 02d6e43f has its CatchHandler @ 02c6e898 */
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x38);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02c6e450 to 02d6e457 has its CatchHandler @ 02c6e894 */
  System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
                    /* try { // try from 02c6e464 to 02d6e46b has its CatchHandler @ 02c6e88c */
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c6e4d0 to 02d6e4d3 has its CatchHandler @ 02c6e8a0 */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02c6e48c to 02d6e48f has its CatchHandler @ 02c6e884 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* try { // try from 02c6e4d4 to 02d6e4e3 has its CatchHandler @ 02c6e8bc */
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


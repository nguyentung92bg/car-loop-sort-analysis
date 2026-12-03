/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$StopListening
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StopListening (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$StopListening
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StopListening
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StopListening_2cef664
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646fa34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_060892d0);
    bRam000000000646fa34 = 1;
  }
  puVar5 = PTR_DAT_060892d0;
  puVar4 = PTR_DAT_06071578;
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar8 = (long *)(*(long *)(param_1 + 0x30) + 0x40);
  lVar9 = *plVar8;
                    /* try { // try from 02def6b8 to 02eef6c7 has its CatchHandler @ 02def6c8 */
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
                    /* catch() { ... } // from try @ 02def5d4 with catch @ 02def6c8
                       catch() { ... } // from try @ 02def6b8 with catch @ 02def6c8 */
                    /* try { // try from 02def6cc to 02eef6cf has its CatchHandler @ 02def6d8 */
                    /* try { // try from 02def6d0 to 02eef6db has its CatchHandler @ 02dee8bc */
  System_Action_int____ctor_368824c(uVar6,param_1,*(undefined8 *)puVar5,0);
                    /* catch() { ... } // from try @ 02def6cc with catch @ 02def6d8 */
  lVar9 = System_Delegate__Remove_4ef969c(lVar9,uVar6,0);
                    /* try { // try from 02def6e8 to 02eef813 has its CatchHandler @ 02def6e8
                       catch() { ... } // from try @ 02def6e8 with catch @ 02def6e8
                       catch() { ... } // from try @ 02deffb4 with catch @ 02def6e8
                       catch() { ... } // from try @ 02df00d8 with catch @ 02def6e8
                       catch() { ... } // from try @ 02df0160 with catch @ 02def6e8
                       catch() { ... } // from try @ 02df025c with catch @ 02def6e8 */
  if (lVar9 != 0) {
    uVar6 = *(undefined8 *)puVar4;
    lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar7 != 0) {
      *plVar8 = lVar7;
      uVar6 = *(undefined8 *)puVar4;
      lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
      if (lVar7 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar9,uVar6);
  }
  *plVar8 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


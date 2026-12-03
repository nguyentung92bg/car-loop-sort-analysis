/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$StartListening
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StartListening (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$StartListening
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StartListening
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__StartListening_2cef580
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
  
                    /* catch() { ... } // from try @ 02deed54 with catch @ 02def580 */
                    /* catch() { ... } // from try @ 02deed48 with catch @ 02def584 */
                    /* catch() { ... } // from try @ 02deed30 with catch @ 02def588 */
                    /* catch() { ... } // from try @ 02def428 with catch @ 02def58c */
                    /* catch() { ... } // from try @ 02deecf0 with catch @ 02def590 */
                    /* catch() { ... } // from try @ 02def424 with catch @ 02def594 */
                    /* catch() { ... } // from try @ 02def420 with catch @ 02def598 */
  if ((bRam000000000646fa33 & 1) == 0) {
                    /* catch() { ... } // from try @ 02def41c with catch @ 02def59c */
                    /* catch() { ... } // from try @ 02deecc8 with catch @ 02def5a0 */
                    /* catch() { ... } // from try @ 02def418 with catch @ 02def5a4 */
    FUN_028c25b8(PTR_DAT_06071578);
                    /* catch() { ... } // from try @ 02deef48 with catch @ 02def5a8
                       catch() { ... } // from try @ 02def094 with catch @ 02def5a8 */
                    /* catch() { ... } // from try @ 02def154 with catch @ 02def5ac */
                    /* catch() { ... } // from try @ 02deeb3c with catch @ 02def5b0
                       catch() { ... } // from try @ 02deec1c with catch @ 02def5b0 */
    FUN_028c25b8(PTR_DAT_060892d0);
                    /* catch() { ... } // from try @ 02def1a4 with catch @ 02def5b4 */
                    /* catch() { ... } // from try @ 02deedf4 with catch @ 02def5b8
                       catch() { ... } // from try @ 02def43c with catch @ 02def5b8 */
    bRam000000000646fa33 = 1;
  }
  puVar5 = PTR_DAT_060892d0;
  puVar4 = PTR_DAT_06071578;
                    /* catch() { ... } // from try @ 02deea98 with catch @ 02def5bc
                       catch() { ... } // from try @ 02deec38 with catch @ 02def5bc
                       catch() { ... } // from try @ 02deedd0 with catch @ 02def5bc
                       catch() { ... } // from try @ 02def0b0 with catch @ 02def5bc
                       catch() { ... } // from try @ 02def268 with catch @ 02def5bc */
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar8 = (long *)(*(long *)(param_1 + 0x30) + 0x40);
  lVar9 = *plVar8;
                    /* try { // try from 02def5d4 to 02eef5eb has its CatchHandler @ 02def6c8 */
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
                    /* try { // try from 02def5ec to 02eef6b7 has its CatchHandler @ 02dee8bc */
  System_Action_int____ctor_368824c(uVar6,param_1,*(undefined8 *)puVar5,0);
  lVar9 = System_Delegate__Combine_4ef94a4(lVar9,uVar6,0);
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


/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$OnEnable
void _GameCore_Scripts_UI_WarningMessageText__OnEnable (_GameCore_Scripts_UI_WarningMessageText_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$OnEnable
   void _GameCore_Scripts_UI_WarningMessageText__OnEnable
   (_GameCore_Scripts_UI_WarningMessageText_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_WarningMessageText__OnEnable_2d1c7dc(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar6 = PTR_DAT_06089f40;
  puVar5 = PTR_DAT_06072530;
  puVar4 = PTR_DAT_0606d930;
  if ((bRam000000000646fbc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06089f48);
    FUN_028c25b8(PTR_DAT_06089f40);
    FUN_028c25b8(PTR_DAT_06089f50);
    FUN_028c25b8(PTR_DAT_06072530);
    bRam000000000646fbc1 = 1;
  }
  uVar10 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar10,uVar7,0);
  lVar9 = 0;
  if (lVar8 != 0) {
    uVar7 = *(undefined8 *)puVar4;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar7);
    if (lVar9 == 0) goto LAB_02e1c9bc;
  }
  **(long **)(*(long *)puVar5 + 0xb8) = lVar9;
  uVar7 = *(undefined8 *)(*(long *)puVar5 + 0xb8);
  if (lVar8 == 0) {
    lVar9 = 0;
  }
  else {
    uVar10 = *(undefined8 *)puVar4;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar10);
    if (lVar9 == 0) {
                    /* try { // try from 02e1c8e0 to 02f1c94f has its CatchHandler @ 02e1c8e0
                       catch() { ... } // from try @ 02e1c8e0 with catch @ 02e1c8e0
                       catch() { ... } // from try @ 02e1cad4 with catch @ 02e1c8e0
                       catch() { ... } // from try @ 02e1cc70 with catch @ 02e1c8e0
                       catch() { ... } // from try @ 02e1ccb4 with catch @ 02e1c8e0
                       catch() { ... } // from try @ 02e1ccf4 with catch @ 02e1c8e0
                       catch() { ... } // from try @ 02e1cdb8 with catch @ 02e1c8e0 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar10);
    }
  }
  puVar6 = PTR_DAT_06089f50;
  puVar4 = PTR_DAT_06089f48;
  thunk_FUN_028d9024(uVar7,lVar9);
  uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__Vector3__Int32Enum__float____ctor_37a5cbc
            (uVar7,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar10,uVar7,0);
  if (lVar8 == 0) {
                    /* try { // try from 02e1c988 to 02f1c9a7 has its CatchHandler @ 02e1cbb0 */
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar11 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar4;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar7);
                    /* try { // try from 02e1c950 to 02f1c957 has its CatchHandler @ 02e1cbac */
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar7);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar11 = lVar9;
    uVar7 = *(undefined8 *)puVar4;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar7);
    if (lVar9 == 0) {
LAB_02e1c9bc:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar7);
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


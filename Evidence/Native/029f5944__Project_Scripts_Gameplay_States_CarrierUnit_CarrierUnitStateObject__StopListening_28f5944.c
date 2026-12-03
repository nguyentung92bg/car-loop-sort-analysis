/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$StopListening
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__StopListening (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$StopListening
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__StopListening
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__StopListening_28f5944
               (long param_1)

{
  long *plVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
                    /* try { // try from 029f5948 to 02af59d7 has its CatchHandler @ 029f58fc */
  if ((bRam000000000646d77b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06072328);
    bRam000000000646d77b = 1;
  }
  puVar6 = PTR_DAT_06072328;
  puVar5 = PTR_DAT_0606e0d8;
  lVar9 = *(long *)(param_1 + 0x60);
  if (lVar9 != 0) {
    uVar10 = *(undefined8 *)(lVar9 + 0x1e0);
    plVar1 = (long *)(lVar9 + 0x1e0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar6,0);
                    /* catch() { ... } // from try @ 029f5930 with catch @ 029f59c4 */
    plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar10,uVar7,0);
    if (plVar8 == (long *)0x0) {
      *plVar1 = 0;
    }
    else {
      lVar9 = *(long *)puVar5;
      if ((*plVar8 != lVar9) || (*plVar1 = (long)plVar8, *plVar8 != lVar9)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar8);
      }
    }
    if (iRam0000000006698fc8 != 0) {
      puVar2 = (ulong *)(((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = *puVar2 | 1L << ((ulong)plVar1 >> 0xc & 0x3f);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


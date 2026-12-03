/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$StartListening
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StartListening (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$StartListening
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StartListening
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StartListening_28f2620
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  
  puVar4 = PTR_DAT_06071708;
  if ((bRam000000000646d756 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06071708);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d756 = 1;
  }
  puVar5 = PTR_DAT_060717b8;
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 029f2684 to 02af26cb has its CatchHandler @ 029f2580 */
  if (uVar11 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f25d0 with catch @ 029f2688
                        */
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2618 with catch @ 029f2690
                        */
      if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
        puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_029f26c8;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,1);
LAB_029f26c8:
  puVar4 = PTR_DAT_0606e0d8;
                    /* try { // try from 029f26cc to 02af26cf has its CatchHandler @ 029f26d0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f26cc with catch @ 029f26d0
                        */
                    /* try { // try from 029f26d4 to 02af26d7 has its CatchHandler @ 029f26e0 */
                    /* try { // try from 029f26d8 to 02af26e3 has its CatchHandler @ 029f2580 */
  (*(code *)*puVar6)(param_1,puVar6[1]);
  lVar10 = *(long *)puVar5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f26d4 with catch @ 029f26e0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f27e0 with catch @ 029f26e4
                       catch(type#1 @ 00000000) { ... } // from try @ 029f2834 with catch @ 029f26e4
                        */
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar5;
  }
  uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x30);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
  plVar8 = (long *)System_Delegate__Combine_4ef94a4(uVar13,uVar7,0);
  if (plVar8 != (long *)0x0) {
    lVar10 = *(long *)puVar4;
    if (*plVar8 == lVar10) {
      plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
      *plVar9 = (long)plVar8;
      if (*plVar8 == lVar10) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar8);
  }
  plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
  *plVar9 = 0;
thunk_FUN_028d9024:
                    /* try { // try from 029f2774 to 02af2777 has its CatchHandler @ 029f27e4 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


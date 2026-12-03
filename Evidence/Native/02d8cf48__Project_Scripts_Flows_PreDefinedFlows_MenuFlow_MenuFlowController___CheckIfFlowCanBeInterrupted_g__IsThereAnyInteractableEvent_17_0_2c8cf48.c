/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<CheckIfFlowCanBeInterrupted>g__IsThereAnyInteractableEvent|17_0
bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___CheckIfFlowCanBeInterrupted_g__IsThereAnyInteractableEvent_17_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d8d1b0) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<CheckIfFlowCanBeInterrupted>g__IsThereAnyInteractableEvent|17_0
   bool 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___CheckIfFlowCanBeInterrupted_g__IsThereAnyInteractableEvent_17_0
   (const MethodInfo* method); */

uint _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___CheckIfFlowCanBeInterrupted_g__IsThereAnyInteractableEvent_17_0_2c8cf48
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  puVar1 = PTR_DAT_06072460;
                    /* try { // try from 02d8cf50 to 02e8cf57 has its CatchHandler @ 02d8cf6c */
                    /* try { // try from 02d8cf58 to 02e8cf63 has its CatchHandler @ 02d8cde0 */
                    /* try { // try from 02d8cf64 to 02e8cf6b has its CatchHandler @ 02d8cf6c */
  if ((bRam000000000646f742 & 1) == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d8cf50 with catch @ 02d8cf6c
                       catch(type#2 @ 00000000) { ... } // from try @ 02d8cf64 with catch @ 02d8cf6c
                        */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607d4d8);
    FUN_028c25b8(PTR_DAT_0607d4e0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646f742 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_NonPassiveEvents_2ae5530
                                 (**(long **)(*(long *)puVar1 + 0xb8),0), plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar5;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607d4d8) {
        puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02d8d020;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607d4d8,0);
LAB_02d8d020:
  puVar1 = PTR_DAT_0606da20;
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar3 = PTR_DAT_0607d4e0;
  puVar2 = PTR_DAT_0606e130;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02d8d098;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02d8d098:
    uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar4 & 1) == 0) {
      uVar4 = 0;
      break;
    }
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02d8d0f8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_02d8d0f8:
    plVar7 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = (**(code **)(*plVar7 + 0x358))(plVar7,*(undefined8 *)(*plVar7 + 0x360));
  } while ((uVar9 & 1) == 0);
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02d8d180;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02d8d180:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  return uVar4 & 1;
}


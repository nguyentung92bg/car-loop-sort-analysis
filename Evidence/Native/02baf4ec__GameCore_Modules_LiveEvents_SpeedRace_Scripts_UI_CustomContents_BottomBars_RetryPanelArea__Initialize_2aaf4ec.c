/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__Initialize_2aaf4ec
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
                    /* try { // try from 02baf4ec to 02caf4ef has its CatchHandler @ 02baf534 */
                    /* try { // try from 02baf4f0 to 02caf4f3 has its CatchHandler @ 02baf530 */
                    /* try { // try from 02baf4f4 to 02caf4f7 has its CatchHandler @ 02baf518 */
                    /* catch() { ... } // from try @ 02baf2c4 with catch @ 02baf4f8
                       try { // try from 02baf4f8 to 02caf553 has its CatchHandler @ 02baf228 */
                    /* catch() { ... } // from try @ 02baf4a0 with catch @ 02baf4fc */
                    /* catch() { ... } // from try @ 02baf488 with catch @ 02baf500 */
                    /* catch() { ... } // from try @ 02baf2fc with catch @ 02baf504 */
                    /* catch() { ... } // from try @ 02baf3a4 with catch @ 02baf508 */
  if ((bRam000000000646e6a0 & 1) == 0) {
                    /* catch() { ... } // from try @ 02baf398 with catch @ 02baf50c */
                    /* catch() { ... } // from try @ 02baf388 with catch @ 02baf510 */
                    /* catch() { ... } // from try @ 02baf2c8 with catch @ 02baf514 */
    FUN_028c25b8(PTR_DAT_0607bfa8);
                    /* catch() { ... } // from try @ 02baf3e0 with catch @ 02baf518
                       catch() { ... } // from try @ 02baf4f4 with catch @ 02baf518 */
                    /* catch() { ... } // from try @ 02baf3b4 with catch @ 02baf51c */
                    /* catch() { ... } // from try @ 02baf30c with catch @ 02baf520 */
    FUN_028c25b8(PTR_DAT_06075638);
                    /* catch() { ... } // from try @ 02baf4e0 with catch @ 02baf524 */
                    /* catch() { ... } // from try @ 02baf294 with catch @ 02baf528 */
                    /* catch() { ... } // from try @ 02baf4dc with catch @ 02baf52c */
    FUN_028c25b8(PTR_DAT_0607c6d8);
                    /* catch() { ... } // from try @ 02baf370 with catch @ 02baf530
                       catch() { ... } // from try @ 02baf4f0 with catch @ 02baf530 */
                    /* catch() { ... } // from try @ 02baf358 with catch @ 02baf534
                       catch() { ... } // from try @ 02baf4ec with catch @ 02baf534 */
                    /* catch() { ... } // from try @ 02baf33c with catch @ 02baf538
                       catch() { ... } // from try @ 02baf4e8 with catch @ 02baf538 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02baf31c with catch @ 02baf53c
                       catch() { ... } // from try @ 02baf4e4 with catch @ 02baf53c */
    bRam000000000646e6a0 = 1;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                             (param_1);
                    /* try { // try from 02baf554 to 02caf56b has its CatchHandler @ 02baf648 */
  lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                    (param_1);
  if ((lVar7 != 0) &&
     (plVar8 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc
                                 (lVar7,0), puVar4 = PTR_DAT_06072490, plVar8 != (long *)0x0)) {
                    /* try { // try from 02baf56c to 02caf637 has its CatchHandler @ 02baf228 */
    auVar14 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba9218
              (auVar14._0_8_,auVar14._8_8_,0,0);
    if (plVar6 != (long *)0x0) {
      lVar7 = *plVar6;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06075638) {
            puVar9 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0x24) * 0x10 + 0x138);
            goto LAB_02baf604;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06075638,0x24);
LAB_02baf604:
      (*(code *)*puVar9)(plVar6,puVar9[1]);
      lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                        (param_1);
      if (((lVar7 != 0) &&
          (lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                             (lVar7,0), puVar4 = PTR_DAT_0607c6d8, lVar7 != 0)) &&
         (param_1 != (long *)0x0)) {
        lVar10 = *param_1;
                    /* try { // try from 02baf638 to 02caf647 has its CatchHandler @ 02baf648 */
        uVar13 = *(undefined8 *)(lVar7 + 0x28);
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
                    /* catch() { ... } // from try @ 02baf554 with catch @ 02baf648
                       catch() { ... } // from try @ 02baf638 with catch @ 02baf648 */
                    /* try { // try from 02baf64c to 02caf64f has its CatchHandler @ 02baf658 */
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
                    /* try { // try from 02baf650 to 02caf65b has its CatchHandler @ 02baf228 */
                    /* catch() { ... } // from try @ 02baf64c with catch @ 02baf658 */
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0607c6d8) {
              puVar9 = (undefined8 *)(lVar10 + (long)(*piVar12 + 10) * 0x10 + 0x138);
              goto LAB_02baf688;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
                    /* try { // try from 02baf668 to 02caf6db has its CatchHandler @ 02baf668
                       catch() { ... } // from try @ 02baf668 with catch @ 02baf668
                       catch() { ... } // from try @ 02bafa54 with catch @ 02baf668
                       catch() { ... } // from try @ 02bafbb4 with catch @ 02baf668
                       catch() { ... } // from try @ 02bafc24 with catch @ 02baf668
                       catch() { ... } // from try @ 02bafd08 with catch @ 02baf668 */
        puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c6d8,10);
LAB_02baf688:
        (*(code *)*puVar9)(param_1,uVar13,puVar9[1]);
        lVar7 = *param_1;
        uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                    /* try { // try from 02baf6dc to 02caf7c7 has its CatchHandler @ 02bafbf4 */
              puVar9 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
              goto LAB_02baf6e8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0xd);
LAB_02baf6e8:
        (*(code *)*puVar9)(param_1,puVar9[1]);
        lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                          (param_1);
        puVar5 = PTR_DAT_0607bfa8;
        if (lVar7 != 0) {
          plVar6 = (long *)(lVar7 + 0x40);
          lVar10 = *plVar6;
          uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bfa8);
          lVar7 = *param_1;
          uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                lVar7 = lVar7 + (long)(*piVar12 + 9) * 0x10 + 0x138;
                goto LAB_02baf76c;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          lVar7 = FUN_028afe54(param_1,*(long *)puVar4,9);
LAB_02baf76c:
          System_Action_Int32Enum____ctor_3688300(uVar13,param_1,*(undefined8 *)(lVar7 + 8),0);
          lVar7 = System_Delegate__Remove_4ef969c(lVar10,uVar13,0);
          if (lVar7 == 0) {
            lVar10 = 0;
          }
          else {
            uVar13 = *(undefined8 *)puVar5;
            lVar10 = thunk_FUN_0287a254(lVar7,uVar13);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(lVar7,uVar13);
            }
          }
          *plVar6 = lVar10;
          thunk_FUN_028d9024(plVar6);
          lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                            (param_1);
          if (lVar7 != 0) {
                    /* try { // try from 02baf7d4 to 02caf7db has its CatchHandler @ 02bafbe4 */
            plVar6 = (long *)(lVar7 + 0x40);
            lVar10 = *plVar6;
            uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02baf7e4 to 02caf7eb has its CatchHandler @ 02bafbe0 */
            lVar7 = *param_1;
            uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                    /* try { // try from 02baf834 to 02caf83f has its CatchHandler @ 02bafbd0 */
                  lVar7 = lVar7 + (long)(*piVar12 + 9) * 0x10 + 0x138;
                  goto LAB_02baf838;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
                    /* try { // try from 02baf820 to 02caf827 has its CatchHandler @ 02bafbd8 */
            lVar7 = FUN_028afe54(param_1,*(long *)puVar4,9);
LAB_02baf838:
            System_Action_Int32Enum____ctor_3688300(uVar13,param_1,*(undefined8 *)(lVar7 + 8),0);
            lVar7 = System_Delegate__Combine_4ef94a4(lVar10,uVar13,0);
                    /* try { // try from 02baf85c to 02caf85f has its CatchHandler @ 02bafbc4 */
            if (lVar7 == 0) {
                    /* try { // try from 02baf884 to 02caf917 has its CatchHandler @ 02bafbec */
              lVar10 = 0;
            }
            else {
              uVar13 = *(undefined8 *)puVar5;
                    /* try { // try from 02baf864 to 02caf86f has its CatchHandler @ 02bafbcc */
              lVar10 = thunk_FUN_0287a254(lVar7,uVar13);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(lVar7,uVar13);
              }
            }
            *plVar6 = lVar10;
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar3) {
                  *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


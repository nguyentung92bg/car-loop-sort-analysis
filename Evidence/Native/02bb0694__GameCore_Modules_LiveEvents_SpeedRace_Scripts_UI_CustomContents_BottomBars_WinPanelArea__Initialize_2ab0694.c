/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.WinPanelArea$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.WinPanelArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__Initialize_2ab0694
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
  
                    /* try { // try from 02bb06a4 to 02cb072b has its CatchHandler @ 02bb0a54 */
  if ((bRam000000000646e6ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfa8);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607c6d8);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646e6ac = 1;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
                             (param_1);
  lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
                    (param_1);
  if ((lVar7 != 0) &&
     (plVar8 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc
                                 (lVar7,0), puVar4 = PTR_DAT_06072490, plVar8 != (long *)0x0)) {
    auVar14 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* try { // try from 02bb0738 to 02cb073b has its CatchHandler @ 02bb0a50 */
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba9218
              (auVar14._0_8_,auVar14._8_8_,0,0);
    if (plVar6 != (long *)0x0) {
      lVar7 = *plVar6;
                    /* try { // try from 02bb0760 to 02cb076b has its CatchHandler @ 02bb0a28 */
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06075638) {
            puVar9 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0x24) * 0x10 + 0x138);
            goto LAB_02bb07ac;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
                    /* try { // try from 02bb0788 to 02cb078b has its CatchHandler @ 02bb0a20 */
        } while (uVar11 != 0);
      }
                    /* try { // try from 02bb0790 to 02cb079b has its CatchHandler @ 02bb0a24 */
      puVar9 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06075638,0x24);
LAB_02bb07ac:
                    /* try { // try from 02bb07b0 to 02cb087b has its CatchHandler @ 02bb0a3c */
      (*(code *)*puVar9)(plVar6,puVar9[1]);
      lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
                        (param_1);
      if (((lVar7 != 0) &&
          (lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                             (lVar7,0), puVar4 = PTR_DAT_0607c6d8, lVar7 != 0)) &&
         (param_1 != (long *)0x0)) {
        lVar10 = *param_1;
        uVar13 = *(undefined8 *)(lVar7 + 0x28);
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0607c6d8) {
              puVar9 = (undefined8 *)(lVar10 + (long)(*piVar12 + 10) * 0x10 + 0x138);
              goto LAB_02bb0830;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c6d8,10);
LAB_02bb0830:
        (*(code *)*puVar9)(param_1,uVar13,puVar9[1]);
        lVar7 = *param_1;
        uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                    /* try { // try from 02bb088c to 02cb0913 has its CatchHandler @ 02bb0a38 */
              puVar9 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
              goto LAB_02bb0890;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0xd);
LAB_02bb0890:
        (*(code *)*puVar9)(param_1,puVar9[1]);
        lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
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
                goto LAB_02bb0914;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          lVar7 = FUN_028afe54(param_1,*(long *)puVar4,9);
LAB_02bb0914:
                    /* try { // try from 02bb0914 to 02cb09bb has its CatchHandler @ 02bb0454 */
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
          lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_WinPanelArea__get_SpeedRace_2ab04d8
                            (param_1);
          if (lVar7 != 0) {
            plVar6 = (long *)(lVar7 + 0x40);
            lVar10 = *plVar6;
            uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
            lVar7 = *param_1;
            uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                    /* try { // try from 02bb09d4 to 02cb09df has its CatchHandler @ 02bb0a18 */
                  lVar7 = lVar7 + (long)(*piVar12 + 9) * 0x10 + 0x138;
                  goto LAB_02bb09e0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
                    /* try { // try from 02bb09bc to 02cb09c3 has its CatchHandler @ 02bb0a1c */
              } while (uVar11 != 0);
            }
            lVar7 = FUN_028afe54(param_1,*(long *)puVar4,9);
LAB_02bb09e0:
            System_Action_Int32Enum____ctor_3688300(uVar13,param_1,*(undefined8 *)(lVar7 + 8),0);
                    /* try { // try from 02bb09fc to 02cb09ff has its CatchHandler @ 02bb0a44 */
                    /* try { // try from 02bb0a00 to 02cb0a03 has its CatchHandler @ 02bb0a40 */
            lVar7 = System_Delegate__Combine_4ef94a4(lVar10,uVar13,0);
                    /* try { // try from 02bb0a04 to 02cb0a0b has its CatchHandler @ 02bb0a4c */
            if (lVar7 == 0) {
                    /* catch() { ... } // from try @ 02bb0a0c with catch @ 02bb0a2c */
              lVar10 = 0;
            }
            else {
              uVar13 = *(undefined8 *)puVar5;
                    /* try { // try from 02bb0a0c to 02cb0a0f has its CatchHandler @ 02bb0a2c */
                    /* try { // try from 02bb0a10 to 02cb0a13 has its CatchHandler @ 02bb0a34 */
                    /* try { // try from 02bb0a14 to 02cb0a17 has its CatchHandler @ 02bb0a30 */
              lVar10 = thunk_FUN_0287a254(lVar7,uVar13);
                    /* catch() { ... } // from try @ 02bb09d4 with catch @ 02bb0a18
                       try { // try from 02bb0a18 to 02cb0a73 has its CatchHandler @ 02bb0454 */
                    /* catch() { ... } // from try @ 02bb09bc with catch @ 02bb0a1c */
              if (lVar10 == 0) {
                    /* catch() { ... } // from try @ 02bb0788 with catch @ 02bb0a20 */
                    /* catch() { ... } // from try @ 02bb0790 with catch @ 02bb0a24 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bb0760 with catch @ 02bb0a28 */
                FUN_028c2bcc(lVar7,uVar13);
              }
            }
                    /* catch() { ... } // from try @ 02bb0544 with catch @ 02bb0a30
                       catch() { ... } // from try @ 02bb0a14 with catch @ 02bb0a30 */
            *plVar6 = lVar10;
                    /* catch() { ... } // from try @ 02bb0518 with catch @ 02bb0a34
                       catch() { ... } // from try @ 02bb0a10 with catch @ 02bb0a34 */
                    /* catch() { ... } // from try @ 02bb088c with catch @ 02bb0a38 */
                    /* catch() { ... } // from try @ 02bb07b0 with catch @ 02bb0a3c */
                    /* catch() { ... } // from try @ 02bb0a00 with catch @ 02bb0a40 */
                    /* catch() { ... } // from try @ 02bb09fc with catch @ 02bb0a44 */
                    /* catch() { ... } // from try @ 02bb0654 with catch @ 02bb0a48 */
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
                    /* catch() { ... } // from try @ 02bb0a04 with catch @ 02bb0a4c */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeRacersArea
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRacersArea (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeRacersArea
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRacersArea
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeRacersArea_2aa1bd0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
                    /* catch() { ... } // from try @ 02ba1ba4 with catch @ 02ba1bd0
                       try { // try from 02ba1bd0 to 02ca1c0b has its CatchHandler @ 02ba17f8 */
  puVar1 = PTR_DAT_060733d8;
                    /* catch() { ... } // from try @ 02ba1b8c with catch @ 02ba1bd4 */
                    /* catch() { ... } // from try @ 02ba194c with catch @ 02ba1bd8 */
                    /* catch() { ... } // from try @ 02ba1954 with catch @ 02ba1bdc */
                    /* catch() { ... } // from try @ 02ba1bc4 with catch @ 02ba1be0 */
                    /* catch() { ... } // from try @ 02ba1904 with catch @ 02ba1be4 */
                    /* catch() { ... } // from try @ 02ba1a38 with catch @ 02ba1be8 */
                    /* catch() { ... } // from try @ 02ba1974 with catch @ 02ba1bec */
  if ((bRam000000000646e64a & 1) == 0) {
                    /* catch() { ... } // from try @ 02ba1890 with catch @ 02ba1bf0
                       catch() { ... } // from try @ 02ba1bcc with catch @ 02ba1bf0 */
                    /* catch() { ... } // from try @ 02ba1ac8 with catch @ 02ba1bf4
                       catch() { ... } // from try @ 02ba1bc8 with catch @ 02ba1bf4 */
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_0607c3e0);
                    /* try { // try from 02ba1c0c to 02ca1c23 has its CatchHandler @ 02ba1d00 */
    bRam000000000646e64a = 1;
  }
  lVar12 = *(long *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ba1c24 to 02ca1cef has its CatchHandler @ 02ba17f8 */
  uVar5 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                    (param_1,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar14 = _GameCore_Modules_FakeRace_UI_FakeRacersArea_object___Initialize_4a29ee8
                      (lVar12,uVar5,*(undefined8 *)PTR_DAT_0607c3e0);
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000647c9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
    FUN_028c25b8(PTR_DAT_060cfd10);
    FUN_028c25b8(PTR_DAT_060cfd18);
    FUN_028c25b8(PTR_DAT_060cfd20);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000647c9d9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  aauStack_50[0] = auVar14;
  thunk_FUN_028d9024(aauStack_50,0);
  uVar3 = aauStack_50[0]._8_8_;
  uVar5 = aauStack_50[0]._0_8_;
  if (cRam000000000646d649 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646d649 = '\x01';
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d64a == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64a = '\x01';
  }
  puVar1 = PTR_DAT_06071030;
  if ((long *)uVar5 != (long *)0x0) {
    lVar12 = *(long *)uVar5;
    uVar10 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071030) {
          puVar6 = (undefined8 *)(lVar12 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar5,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar4 = (*(code *)*puVar6)(uVar5,uVar3 & 0xffffffff,puVar6[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar4 == 0) {
      lVar12 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
      if (lVar8 == 0) {
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c();
          lVar12 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar12 + 0xb8);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar8,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar8;
        thunk_FUN_028d9024(plVar7,lVar8);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar5,uVar3,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar9 = *(long *)uVar5;
      lVar12 = *(long *)puVar1;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar12) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(uVar5,lVar12,1);
LAB_056a12ec:
      (*(code *)*puVar6)(uVar5,lVar8,uVar13,uVar3 & 0xffffffff,puVar6[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar5 != (long *)0x0) {
    lVar8 = *(long *)uVar5;
    lVar12 = *(long *)puVar1;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar12) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar5,lVar12,2);
LAB_056a12c8:
    (*(code *)*puVar6)(uVar5,uVar3 & 0xffffffff,puVar6[1]);
  }
  return;
}


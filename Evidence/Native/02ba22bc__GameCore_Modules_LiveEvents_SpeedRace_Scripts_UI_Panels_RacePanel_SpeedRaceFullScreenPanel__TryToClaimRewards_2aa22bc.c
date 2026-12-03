/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$TryToClaimRewards
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__TryToClaimRewards (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$TryToClaimRewards
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__TryToClaimRewards
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__TryToClaimRewards_2aa22bc
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e64f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_06072a10);
                    /* try { // try from 02ba2304 to 02ca249b has its CatchHandler @ 02ba2304
                       catch() { ... } // from try @ 02ba2304 with catch @ 02ba2304
                       catch() { ... } // from try @ 02ba2644 with catch @ 02ba2304
                       catch() { ... } // from try @ 02ba2698 with catch @ 02ba2304
                       catch() { ... } // from try @ 02ba26ec with catch @ 02ba2304
                       catch() { ... } // from try @ 02ba272c with catch @ 02ba2304 */
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e64f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                    (param_1);
  if (lVar4 == 0) goto LAB_02ba2724;
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
  if (lVar4 == 0) {
    return;
  }
  if (*(int *)(lVar4 + 0x20) != 3) {
    return;
  }
  *(undefined1 *)(param_1 + 0xa8) = 1;
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                    (param_1);
  if (lVar4 == 0) goto LAB_02ba2724;
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (plVar10 = *(long **)(lVar4 + 0x20), plVar10 == (long *)0x0)) goto LAB_02ba2724;
  lVar4 = *plVar10;
  uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x60);
  uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar3 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar9 + 8) * 0x10 + 0x138);
        goto LAB_02ba2438;
      }
      uVar3 = uVar3 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar3 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,8);
LAB_02ba2438:
  uVar3 = (*(code *)*puVar5)(plVar10,uVar2,0,puVar5[1]);
  uVar6 = 0;
  lVar4 = param_1;
  if ((uVar3 & 1) == 0) {
    lVar4 = 0;
  }
  lVar7 = param_1;
  if ((uVar3 & 1) != 0) {
    plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                                (param_1);
    if (plVar10 == (long *)0x0) goto LAB_02ba2724;
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
                    /* try { // try from 02ba249c to 02ca24a3 has its CatchHandler @ 02ba26c4 */
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x23) * 0x10 + 0x138);
          goto LAB_02ba24cc;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
                    /* try { // try from 02ba24ac to 02ca24bb has its CatchHandler @ 02ba26d0 */
    puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06075638,0x23);
LAB_02ba24cc:
                    /* try { // try from 02ba24cc to 02ca24d3 has its CatchHandler @ 02ba26bc */
    uVar6 = (*(code *)*puVar5)(plVar10,0,puVar5[1]);
    lVar7 = lVar4;
  }
  if (lVar7 == 0) goto LAB_02ba2724;
  *(undefined8 *)(lVar7 + 0xa0) = uVar6;
  thunk_FUN_028d9024();
  if ((uVar3 & 1) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    if (lVar4 == 0) goto LAB_02ba2724;
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward_2a94128
                      (lVar4,1);
                    /* try { // try from 02ba2508 to 02ca250f has its CatchHandler @ 02ba26a8 */
  }
  if (param_1 == 0) goto LAB_02ba2724;
  plVar10 = (long *)(param_1 + 0x98);
  *plVar10 = lVar4;
  thunk_FUN_028d9024(plVar10);
  if (*(long *)(param_1 + 0xa0) == 0) {
    lVar4 = *plVar10;
    if (lVar4 != 0) goto LAB_02ba25a4;
  }
  else {
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060727f8);
    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar4,0);
                    /* try { // try from 02ba254c to 02ca2577 has its CatchHandler @ 02ba26cc */
    if ((*plVar10 == 0) || (lVar7 = *(long *)(*plVar10 + 0x10), lVar7 == 0)) {
      if (*(long *)(param_1 + 0xa0) == 0) goto LAB_02ba2724;
      lVar7 = *(long *)(*(long *)(param_1 + 0xa0) + 0x10);
    }
    if (lVar4 == 0) goto LAB_02ba2724;
    *(long *)(lVar4 + 0x10) = lVar7;
    thunk_FUN_028d9024();
                    /* try { // try from 02ba257c to 02ca2587 has its CatchHandler @ 02ba26ac */
    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack_2ba25d0
              (lVar4,*(undefined8 *)(param_1 + 0x98),0);
    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack_2ba25d0
              (lVar4,*(undefined8 *)(param_1 + 0xa0),0);
                    /* try { // try from 02ba2598 to 02ca25b7 has its CatchHandler @ 02ba26b0 */
LAB_02ba25a4:
    _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
              (*(undefined8 *)(lVar4 + 0x18),0x1f6,1,0,*(undefined8 *)PTR_DAT_06072a10);
                    /* try { // try from 02ba25c8 to 02ca25d3 has its CatchHandler @ 02ba26a0 */
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    if (lVar4 == 0) goto LAB_02ba2724;
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (lVar4,*(undefined8 *)PTR_DAT_06074808);
    lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    if (((lVar7 == 0) ||
        (uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c(),
        lVar4 == 0)) ||
       (lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace_2a93d50(lVar4,uVar2),
       lVar4 == 0)) goto LAB_02ba2724;
    *(undefined1 *)(lVar4 + 0x3c) = 1;
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02ba2724;
                    /* try { // try from 02ba2628 to 02ca2643 has its CatchHandler @ 02ba26a4 */
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupRewardClaimed_2944850
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
  }
  plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                              (param_1);
  puVar1 = PTR_DAT_06075638;
  if (plVar10 != (long *)0x0) {
    lVar4 = *plVar10;
                    /* try { // try from 02ba2644 to 02ca267f has its CatchHandler @ 02ba2304 */
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
                    /* try { // try from 02ba2688 to 02ca268b has its CatchHandler @ 02ba26b4 */
                    /* try { // try from 02ba268c to 02ca2693 has its CatchHandler @ 02ba26c8 */
                    /* try { // try from 02ba2694 to 02ca2697 has its CatchHandler @ 02ba269c */
          puVar5 = (undefined8 *)(lVar4 + (long)(*piVar9 + 0x2b) * 0x10 + 0x138);
          goto LAB_02ba2698;
        }
        uVar3 = uVar3 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar3 != 0);
    }
                    /* try { // try from 02ba2680 to 02ca2683 has its CatchHandler @ 02ba26c0 */
    puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06075638,0x2b);
                    /* try { // try from 02ba2684 to 02ca2687 has its CatchHandler @ 02ba26b8 */
LAB_02ba2698:
                    /* try { // try from 02ba2698 to 02ca26e7 has its CatchHandler @ 02ba2304 */
                    /* catch() { ... } // from try @ 02ba2694 with catch @ 02ba269c */
                    /* catch() { ... } // from try @ 02ba25c8 with catch @ 02ba26a0 */
                    /* catch() { ... } // from try @ 02ba2628 with catch @ 02ba26a4 */
    (*(code *)*puVar5)(plVar10,0,puVar5[1]);
                    /* catch() { ... } // from try @ 02ba2508 with catch @ 02ba26a8 */
                    /* catch() { ... } // from try @ 02ba257c with catch @ 02ba26ac */
    plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                                (param_1);
                    /* catch() { ... } // from try @ 02ba2598 with catch @ 02ba26b0 */
    if (plVar10 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02ba2688 with catch @ 02ba26b4 */
      lVar4 = *plVar10;
                    /* catch() { ... } // from try @ 02ba2684 with catch @ 02ba26b8 */
                    /* catch() { ... } // from try @ 02ba24cc with catch @ 02ba26bc */
                    /* catch() { ... } // from try @ 02ba2680 with catch @ 02ba26c0 */
      uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* catch() { ... } // from try @ 02ba249c with catch @ 02ba26c4 */
      if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 02ba268c with catch @ 02ba26c8 */
                    /* catch() { ... } // from try @ 02ba254c with catch @ 02ba26cc */
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02ba24ac with catch @ 02ba26d0 */
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar4 + (long)(*piVar9 + 0x2c) * 0x10 + 0x138);
            goto LAB_02ba2708;
          }
          uVar3 = uVar3 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar3 != 0);
      }
                    /* try { // try from 02ba26e8 to 02ca26eb has its CatchHandler @ 02ba2714 */
                    /* try { // try from 02ba26ec to 02ca2723 has its CatchHandler @ 02ba2304 */
      puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0x2c);
LAB_02ba2708:
                    /* catch() { ... } // from try @ 02ba26e8 with catch @ 02ba2714 */
                    /* WARNING: Could not recover jumptable at 0x02ba2720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(plVar10,0,puVar5[1]);
      return;
    }
  }
LAB_02ba2724:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ba2724 to 02ca272b has its CatchHandler @ 02ba2740 */
  FUN_028c284c();
}


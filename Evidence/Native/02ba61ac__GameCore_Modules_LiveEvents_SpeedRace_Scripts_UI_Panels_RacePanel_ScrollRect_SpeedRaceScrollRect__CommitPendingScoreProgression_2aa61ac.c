/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$CommitPendingScoreProgression
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__CommitPendingScoreProgression (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$CommitPendingScoreProgression
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__CommitPendingScoreProgression
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__CommitPendingScoreProgression_2aa61ac
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  if ((bRam000000000646e66a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072730);
    FUN_028c25b8(PTR_DAT_0607c468);
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_0607c470);
    FUN_028c25b8(PTR_DAT_0607c478);
    FUN_028c25b8(PTR_DAT_0607c480);
    FUN_028c25b8(PTR_DAT_0607c488);
    FUN_028c25b8(PTR_DAT_0607c490);
    FUN_028c25b8(PTR_DAT_0607c498);
    FUN_028c25b8(PTR_DAT_0607c4a0);
    FUN_028c25b8(PTR_DAT_0607c4a8);
    bRam000000000646e66a = 1;
  }
  if ((char)param_1[0x1a] != '\0') {
    lVar8 = param_1[0x19];
    *(undefined1 *)(param_1 + 0x1a) = 0;
    puVar1 = PTR_DAT_0607c4a8;
    if (lVar8 != 0) {
      lVar3 = *(long *)PTR_DAT_0607c4a8;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar9 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
      if (lVar9 == 0) {
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        uVar10 = **(undefined8 **)(lVar3 + 0xb8);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c488);
        System_Predicate_object____ctor_3873ed0(lVar9,uVar10,*(undefined8 *)PTR_DAT_0607c498,0);
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
        *plVar4 = lVar9;
        thunk_FUN_028d9024(plVar4,lVar9);
      }
      lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar8,lVar9,*(undefined8 *)PTR_DAT_0607c478);
      if (lVar8 != 0) {
        *(int *)(lVar8 + 0x18) = (int)param_1[0x1b];
        lVar3 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                          (param_1,*(undefined8 *)PTR_DAT_0607c480);
        lVar9 = *(long *)puVar1;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c(lVar9);
          lVar9 = *(long *)puVar1;
        }
        lVar11 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x18);
        if (lVar11 == 0) {
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c(lVar9);
            lVar9 = *(long *)puVar1;
          }
          uVar10 = **(undefined8 **)(lVar9 + 0xb8);
          lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c490);
          System_Predicate_object____ctor_3873ed0(lVar11,uVar10,*(undefined8 *)PTR_DAT_0607c4a0,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
          *plVar4 = lVar11;
          thunk_FUN_028d9024(plVar4,lVar11);
        }
        if (lVar3 != 0) {
          plVar4 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                     (lVar3,lVar11,*(undefined8 *)PTR_DAT_0607c470);
          if (plVar4 != (long *)0x0) {
            lVar3 = *plVar4;
            uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072728) {
                  puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 3) * 0x10 + 0x138);
                  goto LAB_02ba6428;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072728,3);
LAB_02ba6428:
            uVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
            lVar3 = *plVar4;
            lVar9 = *(long *)PTR_DAT_0607c468;
            uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)(lVar9 + 0x20)) {
                  lVar3 = lVar3 + (long)(int)(*piVar7 + (uint)*(ushort *)(lVar9 + 0x50)) * 0x10 +
                          0x138;
                  goto LAB_02ba6494;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            lVar3 = FUN_028afe54(plVar4);
LAB_02ba6494:
            lVar3 = thunk_FUN_02863270(*(undefined8 *)(lVar3 + 8),lVar9);
            (**(code **)(lVar3 + 8))(plVar4,uVar2,lVar8,lVar3);
            if (param_1 == (long *)0x0) goto LAB_02ba6644;
          }
          puVar1 = PTR_DAT_06072730;
          lVar3 = *param_1;
          uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072730) {
                puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 8) * 0x10 + 0x138);
                goto LAB_02ba6514;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072730,8);
LAB_02ba6514:
          uVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
          if ((uVar6 & 1) == 0) {
            return;
          }
                    /* try { // try from 02ba6530 to 02ca65ff has its CatchHandler @ 02ba6530
                       catch() { ... } // from try @ 02ba6530 with catch @ 02ba6530
                       catch() { ... } // from try @ 02ba66a8 with catch @ 02ba6530
                       catch() { ... } // from try @ 02ba66e4 with catch @ 02ba6530
                       catch() { ... } // from try @ 02ba671c with catch @ 02ba6530
                       catch() { ... } // from try @ 02ba674c with catch @ 02ba6530 */
          plVar4 = (long *)(**(code **)(*param_1 + 0x5c8))
                                     (param_1,*(undefined8 *)(*param_1 + 0x5d0));
          lVar3 = *param_1;
          uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 4) * 0x10 + 0x138);
                goto LAB_02ba65a0;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02ba65a0:
          uVar2 = (*(code *)*puVar5)(param_1,puVar5[1]);
          if (plVar4 != (long *)0x0) {
            lVar3 = *plVar4;
            lVar9 = *(long *)PTR_DAT_0607c468;
            uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 02ba6600 to 02ca6607 has its CatchHandler @ 02ba66f8 */
                  lVar3 = lVar3 + (long)(int)(*piVar7 + (uint)*(ushort *)(lVar9 + 0x50)) * 0x10 +
                          0x138;
                  goto LAB_02ba6610;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            lVar3 = FUN_028afe54(plVar4);
LAB_02ba6610:
                    /* try { // try from 02ba6618 to 02ca6627 has its CatchHandler @ 02ba6700 */
            lVar3 = thunk_FUN_02863270(*(undefined8 *)(lVar3 + 8),lVar9);
                    /* try { // try from 02ba663c to 02ca663f has its CatchHandler @ 02ba66e8 */
                    /* WARNING: Could not recover jumptable at 0x02ba6640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar3 + 8))(plVar4,uVar2,lVar8,lVar3);
            return;
          }
        }
LAB_02ba6644:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$SetRisingContainerRank
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__SetRisingContainerRank (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, int32_t slotIndex, _GameCore_Modules_FakeRace_ScrollRect_Interfaces_IFakeRaceScrollRectElementData_o* mainRacerData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$SetRisingContainerRank
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__SetRisingContainerRank
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, int32_t slotIndex,
   _GameCore_Modules_FakeRace_ScrollRect_Interfaces_IFakeRaceScrollRectElementData_o* mainRacerData,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__SetRisingContainerRank_2aa8994
               (long param_1,int param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined8 uStack_28;
  
  if ((bRam000000000646e66b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c580);
    FUN_028c25b8(PTR_DAT_0607c4f0);
    FUN_028c25b8(PTR_DAT_0607c4f8);
    bRam000000000646e66b = 1;
  }
  puVar2 = PTR_DAT_0606d978;
  plVar3 = *(long **)(param_1 + 0xb0);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607c4f8 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar3 + 0x130)) &&
       (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607c4f8)) {
      if ((bRam000000000646e678 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075638);
        FUN_028c25b8(PTR_DAT_0606d978);
        FUN_028c25b8(PTR_DAT_0607c588);
        FUN_028c25b8(PTR_DAT_0607c590);
        bRam000000000646e678 = 1;
      }
      *(int *)((long)plVar3 + 0x13c) = param_2;
      (**(code **)(*plVar3 + 0x2e8))(plVar3,param_2 + 1,plVar3[4],*(undefined8 *)(*plVar3 + 0x2f0));
      plVar4 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                                 (plVar3);
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,param_2 + 1,*(undefined8 *)puVar2);
      uVar6 = uStack_28;
      puVar2 = PTR_DAT_0607c588;
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x23) * 0x10 + 0x138);
            goto LAB_02ba8b68;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x23);
LAB_02ba8b68:
      uVar6 = (*(code *)*puVar5)(plVar4,uVar6,puVar5[1]);
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                (plVar3,uVar6,*(undefined8 *)puVar2);
      return;
    }
  }
  plVar3 = *(long **)(param_1 + 0xb0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar3;
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_0607c580 + 0x20) + 0xc0) + 0x68);
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)(lVar10 + 0x20)) {
        lVar7 = lVar7 + (long)(int)(*piVar9 + (uint)*(ushort *)(lVar10 + 0x50)) * 0x10 + 0x138;
        goto LAB_04b285e0;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  lVar7 = FUN_028afe54(plVar3);
LAB_04b285e0:
  lVar7 = thunk_FUN_02863270(*(undefined8 *)(lVar7 + 8),lVar10);
                    /* WARNING: Could not recover jumptable at 0x04b2860c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar7 + 8))(plVar3,param_2,param_3,lVar7);
  return;
}


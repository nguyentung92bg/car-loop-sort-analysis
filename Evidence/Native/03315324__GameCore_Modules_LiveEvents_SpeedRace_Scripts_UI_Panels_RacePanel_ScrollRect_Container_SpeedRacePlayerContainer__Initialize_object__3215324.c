/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, int32_t index, Il2CppObject* racer, const MethodInfo_3215324* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, int32_t index, Il2CppObject* racer, const MethodInfo_3215324* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__Initialize_object__3215324
               (long *param_1,int param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  
                    /* try { // try from 03315330 to 03415333 has its CatchHandler @ 03315344 */
                    /* catch() { ... } // from try @ 03315330 with catch @ 03315344 */
  if ((bRam00000000064713cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607db08);
    FUN_028c25b8(PTR_DAT_06096fe8);
    FUN_028c25b8(PTR_DAT_0607c590);
    FUN_028c25b8(PTR_DAT_06096ff0);
    bRam00000000064713cf = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 03315384 to 034153ab has its CatchHandler @ 033153c0 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607db08 + 0x130);
                    /* try { // try from 033153ac to 034153b7 has its CatchHandler @ 03314c40 */
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607db08))
    {
      *(int *)((long)param_1 + 0x13c) = param_2;
      plVar12 = param_1 + 4;
      *plVar12 = (long)param_3;
      thunk_FUN_028d9024(plVar12);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckIfPlayerInDangerZone_2aa930c
                (param_1,0);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckStateBasedObjects_2aa9514
                (param_1,param_2,0);
      lVar8 = *plVar12;
      lVar9 = *(long *)PTR_DAT_06096fe8;
      if ((bRam000000000647137c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a6b8);
        bRam000000000647137c = 1;
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar8 = thunk_FUN_0287a254(lVar8,lVar7);
      lVar7 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      if (lVar8 == 0) {
        return;
      }
      lVar4 = thunk_FUN_0287a254(lVar8,lVar7);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,lVar7);
      }
      plVar12 = param_1 + 4;
      *plVar12 = lVar4;
      thunk_FUN_028d9024(plVar12,lVar4);
      (**(code **)(*param_1 + 0x2e8))
                (param_1,param_2 + 1,*plVar12,*(undefined8 *)(*param_1 + 0x2f0));
      (**(code **)(*param_1 + 0x318))(param_1,*plVar12,*(undefined8 *)(*param_1 + 800));
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetUsername_38c172c
                (param_1,*plVar12,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x30))
      ;
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetAvatar_38c1a0c
                (param_1,*plVar12,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x38))
      ;
      puVar2 = PTR_DAT_0607a6b8;
      plVar12 = (long *)*plVar12;
      if (plVar12 != (long *)0x0) {
        lVar8 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607a6b8) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 6) * 0x10 + 0x138);
              goto LAB_03026750;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_0607a6b8,6);
LAB_03026750:
        uVar6 = (*(code *)*puVar5)(plVar12,puVar5[1]);
        _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetBadge_38c1b94
                  (param_1,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x40));
        _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetTeam_38c1c28
                  (param_1,param_1[4],
                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x48));
        plVar12 = (long *)param_1[4];
        if (plVar12 != (long *)0x0) {
          lVar8 = *plVar12;
          uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                goto LAB_030267e4;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar2,4);
LAB_030267e4:
          uVar3 = (*(code *)*puVar5)(plVar12,puVar5[1]);
          (**(code **)(*param_1 + 0x2f8))(param_1,uVar3,*(undefined8 *)(*param_1 + 0x300));
          (**(code **)(*param_1 + 0x308))(param_1,param_1[4],*(undefined8 *)(*param_1 + 0x310));
                    /* WARNING: Could not recover jumptable at 0x03026840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x328))(param_1,param_1[4],*(undefined8 *)(*param_1 + 0x330));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* catch() { ... } // from try @ 03315384 with catch @ 033153c0
                       catch() { ... } // from try @ 033153b8 with catch @ 033153c0 */
                    /* try { // try from 033153c4 to 0341587b has its CatchHandler @ 033153c4
                       catch() { ... } // from try @ 033153c4 with catch @ 033153c4
                       catch() { ... } // from try @ 03315920 with catch @ 033153c4
                       catch() { ... } // from try @ 03315980 with catch @ 033153c4
                       catch() { ... } // from try @ 03315a58 with catch @ 033153c4
                       catch() { ... } // from try @ 03315a7c with catch @ 033153c4
                       catch() { ... } // from try @ 03315b3c with catch @ 033153c4 */
  return;
}


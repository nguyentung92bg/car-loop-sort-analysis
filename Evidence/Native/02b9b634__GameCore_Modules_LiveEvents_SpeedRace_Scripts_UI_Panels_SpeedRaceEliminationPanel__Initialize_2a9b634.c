/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Initialize_2a9b634
               (long param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  puVar5 = PTR_DAT_0607c220;
  if ((bRam000000000646e61e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c220);
    FUN_028c25b8(PTR_DAT_0607c228);
    FUN_028c25b8(PTR_DAT_0607c230);
    FUN_028c25b8(PTR_DAT_0607c238);
    FUN_028c25b8(PTR_DAT_0607c240);
    bRam000000000646e61e = 1;
  }
                    /* catch() { ... } // from try @ 02b9b6bc with catch @ 02b9b6a0
                       catch() { ... } // from try @ 02b9b768 with catch @ 02b9b6a0
                       catch() { ... } // from try @ 02b9b798 with catch @ 02b9b6a0
                       catch() { ... } // from try @ 02b9b884 with catch @ 02b9b6a0 */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  UnityEngine_EventSystems_EventTrigger_Entry___ctor_5adf940(lVar7,0);
  puVar5 = PTR_DAT_0607c238;
  if (lVar7 != 0) {
                    /* try { // try from 02b9b6b4 to 02c9b6bb has its CatchHandler @ 02b9b768 */
                    /* try { // try from 02b9b6bc to 02c9b763 has its CatchHandler @ 02b9b6a0 */
    *(undefined4 *)(lVar7 + 0x10) = 4;
    puVar6 = PTR_DAT_0607c230;
    lVar12 = *(long *)(lVar7 + 0x18);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    UnityEngine_Events_UnityAction_object____ctor_3c2990c(uVar8,param_1,*(undefined8 *)puVar6,0);
    if (lVar12 != 0) {
      UnityEngine_Events_UnityEvent_object___AddListener_3c31298
                (lVar12,uVar8,*(undefined8 *)PTR_DAT_0607c240);
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (lVar12 = UnityEngine_EventSystems_EventTrigger__get_triggers_5adf6ac
                             (*(long *)(param_1 + 0x60),0), lVar12 != 0)) {
        lVar9 = *(long *)(lVar12 + 0x10);
        lVar11 = *(long *)PTR_DAT_0607c228;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar2 = *(uint *)(lVar12 + 0x18);
          if (uVar2 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar12 + 0x18) = uVar2 + 1;
            plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
            *plVar10 = lVar7;
                    /* try { // try from 02b9b764 to 02c9b767 has its CatchHandler @ 02b9b768 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b9b6b4 with catch @ 02b9b768
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02b9b764 with catch @ 02b9b768
                       try { // try from 02b9b768 to 02c9b77f has its CatchHandler @ 02b9b6a0 */
          }
          else {
                    /* try { // try from 02b9b780 to 02c9b797 has its CatchHandler @ 02b9b87c */
            uVar2 = *(uint *)(lVar12 + 0x18);
            System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                      (lVar12,uVar2 + 1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) +
                                                      0x70) + 0x20) + 0xc0) + 0x78));
            lVar9 = *(long *)(lVar12 + 0x10);
            *(uint *)(lVar12 + 0x18) = uVar2 + 1;
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar9 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
            *plVar10 = lVar7;
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


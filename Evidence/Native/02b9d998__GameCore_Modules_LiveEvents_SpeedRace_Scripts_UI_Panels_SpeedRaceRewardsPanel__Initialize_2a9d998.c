/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$Initialize
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__Initialize_2a9d998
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
  if ((bRam000000000646e62d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c220);
    FUN_028c25b8(PTR_DAT_0607c228);
    FUN_028c25b8(PTR_DAT_0607c2c8);
    FUN_028c25b8(PTR_DAT_0607c238);
    FUN_028c25b8(PTR_DAT_0607c240);
    bRam000000000646e62d = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02b9da14 to 02c9da1b has its CatchHandler @ 02b9da7c */
  UnityEngine_EventSystems_EventTrigger_Entry___ctor_5adf940(lVar7,0);
  puVar5 = PTR_DAT_0607c238;
  if (lVar7 != 0) {
                    /* try { // try from 02b9da2c to 02c9da37 has its CatchHandler @ 02b9da78 */
    *(undefined4 *)(lVar7 + 0x10) = 4;
    puVar6 = PTR_DAT_0607c2c8;
    lVar12 = *(long *)(lVar7 + 0x18);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02b9da58 to 02c9da5b has its CatchHandler @ 02b9daa0 */
    UnityEngine_Events_UnityAction_object____ctor_3c2990c(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02b9da5c to 02c9da5f has its CatchHandler @ 02b9dabc */
    if (lVar12 != 0) {
                    /* try { // try from 02b9da60 to 02c9da63 has its CatchHandler @ 02b9dab8 */
                    /* try { // try from 02b9da64 to 02c9da67 has its CatchHandler @ 02b9dac4 */
                    /* try { // try from 02b9da68 to 02c9da6b has its CatchHandler @ 02b9dac8 */
                    /* try { // try from 02b9da6c to 02c9da6f has its CatchHandler @ 02b9dac0 */
                    /* try { // try from 02b9da70 to 02c9da73 has its CatchHandler @ 02b9da94 */
                    /* try { // try from 02b9da74 to 02c9da77 has its CatchHandler @ 02b9daac */
      UnityEngine_Events_UnityEvent_object___AddListener_3c31298
                (lVar12,uVar8,*(undefined8 *)PTR_DAT_0607c240);
                    /* catch() { ... } // from try @ 02b9da2c with catch @ 02b9da78
                       try { // try from 02b9da78 to 02c9dadf has its CatchHandler @ 02b9d49c */
                    /* catch() { ... } // from try @ 02b9da14 with catch @ 02b9da7c */
                    /* catch() { ... } // from try @ 02b9d670 with catch @ 02b9da80 */
                    /* catch() { ... } // from try @ 02b9d878 with catch @ 02b9da84 */
                    /* catch() { ... } // from try @ 02b9d840 with catch @ 02b9da88 */
      if ((*(long *)(param_1 + 0x78) != 0) &&
         (lVar12 = UnityEngine_EventSystems_EventTrigger__get_triggers_5adf6ac
                             (*(long *)(param_1 + 0x78),0), lVar12 != 0)) {
                    /* catch() { ... } // from try @ 02b9d678 with catch @ 02b9da8c */
                    /* catch() { ... } // from try @ 02b9d5b8 with catch @ 02b9da90 */
                    /* catch() { ... } // from try @ 02b9da70 with catch @ 02b9da94 */
                    /* catch() { ... } // from try @ 02b9d564 with catch @ 02b9da98 */
        lVar9 = *(long *)(lVar12 + 0x10);
                    /* catch() { ... } // from try @ 02b9d820 with catch @ 02b9da9c */
        lVar11 = *(long *)PTR_DAT_0607c228;
                    /* catch() { ... } // from try @ 02b9da58 with catch @ 02b9daa0 */
                    /* catch() { ... } // from try @ 02b9d7fc with catch @ 02b9daa4 */
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02b9d5fc with catch @ 02b9daa8 */
        if (lVar9 != 0) {
                    /* catch() { ... } // from try @ 02b9d5b0 with catch @ 02b9daac
                       catch() { ... } // from try @ 02b9da74 with catch @ 02b9daac */
          uVar2 = *(uint *)(lVar12 + 0x18);
                    /* catch() { ... } // from try @ 02b9d698 with catch @ 02b9dab0 */
                    /* catch() { ... } // from try @ 02b9d75c with catch @ 02b9dab4 */
                    /* catch() { ... } // from try @ 02b9d814 with catch @ 02b9dab8
                       catch() { ... } // from try @ 02b9da60 with catch @ 02b9dab8 */
          if (uVar2 < *(uint *)(lVar9 + 0x18)) {
                    /* catch() { ... } // from try @ 02b9d80c with catch @ 02b9dabc
                       catch() { ... } // from try @ 02b9da5c with catch @ 02b9dabc */
                    /* catch() { ... } // from try @ 02b9d584 with catch @ 02b9dac0
                       catch() { ... } // from try @ 02b9da6c with catch @ 02b9dac0 */
                    /* catch() { ... } // from try @ 02b9d8c4 with catch @ 02b9dac4
                       catch() { ... } // from try @ 02b9da64 with catch @ 02b9dac4 */
            *(uint *)(lVar12 + 0x18) = uVar2 + 1;
                    /* catch() { ... } // from try @ 02b9d930 with catch @ 02b9dac8
                       catch() { ... } // from try @ 02b9da68 with catch @ 02b9dac8 */
            plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
            *plVar10 = lVar7;
                    /* try { // try from 02b9dae0 to 02c9daf7 has its CatchHandler @ 02b9dbd4 */
          }
          else {
                    /* try { // try from 02b9daf8 to 02c9dbc3 has its CatchHandler @ 02b9d49c */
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


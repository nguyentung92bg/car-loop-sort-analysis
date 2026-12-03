/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$SetActionButtonText
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetActionButtonText (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$SetActionButtonText
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetActionButtonText
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetActionButtonText_2a607e0
                (long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646e441 & 1) == 0) {
                    /* try { // try from 02b607fc to 02c60803 has its CatchHandler @ 02b60898 */
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060778b8);
                    /* try { // try from 02b60820 to 02c6082b has its CatchHandler @ 02b6088c */
    FUN_028c25b8(PTR_DAT_06078d20);
    FUN_028c25b8(PTR_DAT_0607b2d0);
                    /* try { // try from 02b60838 to 02c60843 has its CatchHandler @ 02b60884 */
    bRam000000000646e441 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                             (param_1);
                    /* try { // try from 02b60844 to 02c60873 has its CatchHandler @ 02b60628 */
  if (plVar2 == (long *)0x0) goto LAB_02b60964;
  uVar3 = (**(code **)(*plVar2 + 0x368))(plVar2,*(undefined8 *)(*plVar2 + 0x370));
  if ((uVar3 & 1) != 0) {
    return uVar3;
  }
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_CanOpenEventPanel_2a60000
                    (param_1);
  if ((uVar3 & 1) == 0) {
LAB_02b608a4:
                    /* try { // try from 02b608b4 to 02c608b7 has its CatchHandler @ 02b608e0 */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02b608b8 to 02c608ef has its CatchHandler @ 02b60628 */
      FUN_028c272c();
    }
    uVar6 = *(undefined8 *)PTR_DAT_0607b2d0;
  }
  else {
                    /* try { // try from 02b60874 to 02c60877 has its CatchHandler @ 02b60894 */
                    /* try { // try from 02b60878 to 02c6087b has its CatchHandler @ 02b60890 */
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                      (param_1);
                    /* try { // try from 02b6087c to 02c6087f has its CatchHandler @ 02b60888 */
    if (lVar4 == 0) goto LAB_02b60964;
                    /* try { // try from 02b60880 to 02c608b3 has its CatchHandler @ 02b60628 */
    uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b60838 with catch @ 02b60884
                        */
    if ((uVar3 & 1) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b6087c with catch @ 02b60888
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b60820 with catch @ 02b6088c
                        */
      lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                        (param_1);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b60878 with catch @ 02b60890
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b60874 with catch @ 02b60894
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b607fc with catch @ 02b60898
                        */
      if ((lVar4 == 0) || (*(long *)(lVar4 + 0x20) == 0)) goto LAB_02b60964;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b607d8 with catch @ 02b6089c
                        */
      if (*(char *)(*(long *)(lVar4 + 0x20) + 0x90) != '\0') goto LAB_02b608a4;
    }
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                      (param_1);
    if (lVar4 == 0) {
LAB_02b60964:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
                    /* catch() { ... } // from try @ 02b608b4 with catch @ 02b608e0 */
                    /* try { // try from 02b608f0 to 02c608f7 has its CatchHandler @ 02b6090c */
    puVar1 = (undefined8 *)PTR_DAT_060778b8;
                    /* try { // try from 02b608f8 to 02c60903 has its CatchHandler @ 02b60628 */
    if ((uVar3 & 1) == 0) {
      puVar1 = (undefined8 *)PTR_DAT_06078d20;
    }
                    /* try { // try from 02b60904 to 02c6090b has its CatchHandler @ 02b6090c */
    uVar6 = *puVar1;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b608f0 with catch @ 02b6090c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b60904 with catch @ 02b6090c
                        */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02b60910 to 02c60a67 has its CatchHandler @ 02b60910
                       catch() { ... } // from try @ 02b60910 with catch @ 02b60910
                       catch() { ... } // from try @ 02b60af8 with catch @ 02b60910
                       catch() { ... } // from try @ 02b60b80 with catch @ 02b60910
                       catch() { ... } // from try @ 02b60ba8 with catch @ 02b60910
                       catch() { ... } // from try @ 02b60bd8 with catch @ 02b60910 */
      FUN_028c272c();
    }
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar6,0,0);
  plVar2 = *(long **)(param_1 + 0x58);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_060711c8);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar6,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = (**(code **)(*plVar2 + 0x548))(plVar2,*(undefined8 *)(*plVar2 + 0x550));
  uVar3 = System_String__op_Inequality_4d37bc4(uVar5,uVar6,0);
  if ((uVar3 & 1) != 0) {
    uVar3 = (**(code **)(*plVar2 + 0x558))(plVar2,uVar6,*(undefined8 *)(*plVar2 + 0x560));
  }
  return uVar3;
}


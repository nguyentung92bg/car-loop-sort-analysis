/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Close (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Close
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, System_Action_o*
   callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Close_29ed3e8
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  
  puVar1 = PTR_DAT_060733d8;
                    /* try { // try from 02aed3f8 to 02bed46b has its CatchHandler @ 02aed3f8
                       catch() { ... } // from try @ 02aed3f8 with catch @ 02aed3f8
                       catch() { ... } // from try @ 02aed65c with catch @ 02aed3f8
                       catch() { ... } // from try @ 02aed724 with catch @ 02aed3f8
                       catch() { ... } // from try @ 02aed7b0 with catch @ 02aed3f8
                       catch() { ... } // from try @ 02aed8a4 with catch @ 02aed3f8 */
  if ((bRam000000000646e066 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e066 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
                    /* try { // try from 02aed46c to 02bed487 has its CatchHandler @ 02aed77c */
  *(undefined1 *)((long)param_1 + 0x69) = 0;
  puVar1 = PTR_DAT_060713c8;
  if (*(char *)((long)param_1 + 0x6a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x6a) = 0;
    dVar5 = 0.0;
                    /* try { // try from 02aed48c to 02bed497 has its CatchHandler @ 02aed768 */
    lVar4 = param_1[0xb];
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x20) != 0)) {
                    /* try { // try from 02aed4a0 to 02bed4a7 has its CatchHandler @ 02aed760 */
      dVar5 = (double)*(int *)(lVar4 + 0x24) / (double)*(int *)(lVar4 + 0x20);
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02aed554;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamInfoClosed_294aa48
              (dVar5,**(long **)(*(long *)puVar1 + 0xb8),param_1[0xe],0);
  }
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02aed4c4 to 02bed4c7 has its CatchHandler @ 02aed728 */
                    /* try { // try from 02aed4c8 to 02bed4cf has its CatchHandler @ 02aed75c */
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02aed4f4 to 02bed503 has its CatchHandler @ 02aed758 */
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
                    /* try { // try from 02aed510 to 02bed51b has its CatchHandler @ 02aed754 */
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
                    /* try { // try from 02aed51c to 02bed527 has its CatchHandler @ 02aed750 */
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
    _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam_2cc7378
              (lVar4,0);
                    /* try { // try from 02aed538 to 02bed543 has its CatchHandler @ 02aed724 */
    if ((bRam000000000646fc0a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000646fc0a = 1;
    }
    puVar2 = PTR_DAT_06071028;
    (**(code **)(*param_1 + 0x1f8))(param_1,0,*(undefined8 *)(*param_1 + 0x200));
    _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
    puVar1 = PTR_DAT_06070fe0;
    if ((param_3 & 1) == 0) {
      plVar3 = (long *)param_1[4];
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
      }
    }
    else {
      lVar4 = param_1[4];
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar4,0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xe0);
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),0,*(undefined8 *)(lVar4 + 0x28));
      }
    }
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
  }
LAB_02aed554:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


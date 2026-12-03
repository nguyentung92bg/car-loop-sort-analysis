/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopInfoPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__Close (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopInfoPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__Close
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__Close_2a649c8
          (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02b649cc to 02c649db has its CatchHandler @ 02b64a38 */
                    /* try { // try from 02b649dc to 02c649e3 has its CatchHandler @ 02b64a30 */
  if ((bRam000000000646e459 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e459 = 1;
  }
  puVar1 = PTR_DAT_060713c8;
  if (*(char *)(param_1 + 0x60) != '\0') {
    *(undefined1 *)(param_1 + 0x60) = 0;
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02b64a24 to 02c64a27 has its CatchHandler @ 02b64a34 */
                    /* try { // try from 02b64a28 to 02c64a2b has its CatchHandler @ 02b64a2c */
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopTutorialFinished_2947f40
              (**(long **)(*(long *)puVar1 + 0xb8),0);
  }
                    /* catch() { ... } // from try @ 02b64a28 with catch @ 02b64a2c */
                    /* catch() { ... } // from try @ 02b649dc with catch @ 02b64a30 */
                    /* catch() { ... } // from try @ 02b64a24 with catch @ 02b64a34 */
                    /* catch() { ... } // from try @ 02b649cc with catch @ 02b64a38 */
                    /* catch() { ... } // from try @ 02b64988 with catch @ 02b64a3c */
                    /* catch() { ... } // from try @ 02b6494c with catch @ 02b64a40 */
  if ((bRam000000000646fc0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646fc0d = 1;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
  if (param_2 != 0) {
    (**(code **)(param_2 + 0x18))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
  }
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
     puVar1 = PTR_DAT_06071028, lVar2 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
    _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
    _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton_2d1a170();
    if ((param_3 & 1) == 0) {
      plVar3 = *(long **)(param_1 + 0x20);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
      }
    }
    else {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(uVar4,0);
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


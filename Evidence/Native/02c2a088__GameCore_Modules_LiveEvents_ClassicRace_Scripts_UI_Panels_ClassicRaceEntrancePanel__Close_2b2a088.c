/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Close (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Close
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Close_2b2a088
          (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam000000000646eac4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607e580);
    FUN_028c25b8(PTR_DAT_0607e478);
    bRam000000000646eac4 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                    (param_1);
  if (lVar3 != 0) {
    _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___CheckEventState_38c5bf8
              (lVar3,*(undefined8 *)PTR_DAT_0607e478);
                    /* try { // try from 02c2a0fc to 02d2a123 has its CatchHandler @ 02c2a2b0 */
    lVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                      (param_1);
    puVar2 = PTR_DAT_0607e580;
    puVar1 = PTR_DAT_060739e8;
    if (lVar3 != 0) {
      plVar6 = (long *)(lVar3 + 0x10);
      lVar3 = *plVar6;
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
      System_Action_float____ctor_368a270(uVar4,param_1,*(undefined8 *)puVar2,0);
      lVar3 = System_Delegate__Remove_4ef969c(lVar3,uVar4,0);
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)puVar1;
        lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
                    /* try { // try from 02c2a15c to 02d2a183 has its CatchHandler @ 02c2a2ac */
        if (lVar5 != 0) {
          *plVar6 = lVar5;
          uVar4 = *(undefined8 *)puVar1;
          lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
          if (lVar5 != 0) goto LAB_02c2a190;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,uVar4);
      }
      lVar5 = 0;
      *plVar6 = 0;
LAB_02c2a190:
                    /* try { // try from 02c2a194 to 02d2a197 has its CatchHandler @ 02c2a298 */
      thunk_FUN_028d9024(plVar6,lVar5);
                    /* try { // try from 02c2a198 to 02d2a1a7 has its CatchHandler @ 02c2a2a8 */
      if ((bRam000000000646fc0d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000646fc0d = 1;
      }
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
      if (param_2 != 0) {
        (**(code **)(param_2 + 0x18))
                  (*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
      }
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         puVar1 = PTR_DAT_06071028, lVar3 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
        _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
        _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton_2d1a170();
        if ((param_3 & 1) == 0) {
          plVar6 = *(long **)(param_1 + 0x20);
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
          }
        }
        else {
          uVar4 = *(undefined8 *)(param_1 + 0x20);
          if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(uVar4,0);
        }
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c2a1bc to 02d2a1d7 has its CatchHandler @ 02c2a2a4 */
  FUN_028c284c();
}


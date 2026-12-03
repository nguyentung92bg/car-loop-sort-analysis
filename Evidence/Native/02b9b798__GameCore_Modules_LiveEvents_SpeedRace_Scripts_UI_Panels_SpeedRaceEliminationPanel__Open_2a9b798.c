/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Open (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Open
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__Open_2a9b798
          (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
                    /* try { // try from 02b9b798 to 02c9b86b has its CatchHandler @ 02b9b6a0 */
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__SetUI_2a9b7c4
            ();
  if ((bRam000000000646fc09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028,param_2,0);
    bRam000000000646fc09 = 1;
  }
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_06071028;
  if (lVar2 != 0) {
    UnityEngine_Transform__SetAsLastSibling_587559c(lVar2,0);
    (**(code **)(*param_1 + 0x1f8))(param_1,1,*(undefined8 *)(*param_1 + 0x200));
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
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


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Open (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Open
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, System_Action_o*
   callback, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Open_2b7fd3c
          (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  
                    /* catch() { ... } // from try @ 02c7fa68 with catch @ 02c7fd3c */
  puVar1 = PTR_DAT_06070f10;
                    /* catch() { ... } // from try @ 02c7fd18 with catch @ 02c7fd40 */
                    /* catch() { ... } // from try @ 02c7fd14 with catch @ 02c7fd44 */
                    /* catch() { ... } // from try @ 02c7f998 with catch @ 02c7fd48 */
                    /* catch() { ... } // from try @ 02c7f968 with catch @ 02c7fd4c */
                    /* catch() { ... } // from try @ 02c7f95c with catch @ 02c7fd50 */
                    /* catch() { ... } // from try @ 02c7fd10 with catch @ 02c7fd54 */
                    /* catch() { ... } // from try @ 02c7f93c with catch @ 02c7fd58 */
                    /* catch() { ... } // from try @ 02c7fd0c with catch @ 02c7fd5c */
                    /* catch() { ... } // from try @ 02c7fac4 with catch @ 02c7fd60
                       catch() { ... } // from try @ 02c7fcbc with catch @ 02c7fd60 */
                    /* catch() { ... } // from try @ 02c7f9b8 with catch @ 02c7fd64
                       catch() { ... } // from try @ 02c7fc64 with catch @ 02c7fd64 */
  if ((bRam000000000646edb9 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c7f840 with catch @ 02c7fd68
                       catch() { ... } // from try @ 02c7fb70 with catch @ 02c7fd68 */
                    /* catch() { ... } // from try @ 02c7fba4 with catch @ 02c7fd6c
                       catch() { ... } // from try @ 02c7fd08 with catch @ 02c7fd6c */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0607a2d8);
                    /* try { // try from 02c7fd84 to 02d7fd9b has its CatchHandler @ 02c7fe78 */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02c7fd9c to 02d7fe67 has its CatchHandler @ 02c7f7bc */
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646edb9 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar6 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                        (**(long **)(*(long *)puVar1 + 0xb8),0), puVar4 = PTR_DAT_06072928,
     puVar3 = PTR_DAT_060710f8, puVar2 = PTR_DAT_06071070, lVar6 != 0)) {
    uVar8 = UnityEngine_Camera__get_orthographicSize_5831c40(lVar6,0);
    *(undefined4 *)(param_1 + 0x10) = uVar8;
    _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetCameraSize_2b7fef8
              (0x41700000);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(*(undefined8 *)puVar4,0,0);
    lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar6 != 0) {
      iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_EndgameTournamentIndex_29148c4(lVar6,0);
      _GameCore_Scripts_Levels_LevelSystem__set_EndgameTournamentIndex_2914930(lVar6,iVar5 + 1,0);
      lVar6 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__get_Home_2b7fc20
                        ();
      if (lVar6 != 0) {
        _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea_2a3fb68(lVar6,0)
        ;
                    /* try { // try from 02c7fe68 to 02d7fe77 has its CatchHandler @ 02c7fe78 */
                    /* catch() { ... } // from try @ 02c7fd84 with catch @ 02c7fe78
                       catch() { ... } // from try @ 02c7fe68 with catch @ 02c7fe78 */
                    /* try { // try from 02c7fe7c to 02d7fe7f has its CatchHandler @ 02c7fe88 */
                    /* try { // try from 02c7fe80 to 02d7fe8b has its CatchHandler @ 02c7f7bc */
                    /* catch() { ... } // from try @ 02c7fe7c with catch @ 02c7fe88 */
        if (((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
              (lVar6 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar6 != 0)) &&
             (lVar6 = *(long *)(lVar6 + 0x40), lVar6 != 0)) &&
            ((lVar6 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague_2a3f864
                                (lVar6,0), lVar6 != 0 && (**(long **)(*(long *)puVar1 + 0xb8) != 0))
            )) && ((lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar7 != 0 &&
                   (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)))) {
          _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground_2a3f9b0
                    (lVar7,*(undefined8 *)(lVar6 + 0x10),0);
          if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
              (lVar6 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar6 != 0)) &&
             (lVar6 = *(long *)(lVar6 + 0x28), lVar6 != 0)) {
            _GameCore_Modules_Menu_Scripts_Controllers_UIController__ReinitializeGameModeStylizedComponents_2a507c4
                      (lVar6,0);
            if ((bRam000000000646fc09 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06071028,param_2,0);
              bRam000000000646fc09 = 1;
            }
            lVar6 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            puVar1 = PTR_DAT_06071028;
            if (lVar6 != 0) {
              UnityEngine_Transform__SetAsLastSibling_587559c(lVar6,0);
              (**(code **)(*param_1 + 0x1f8))(param_1,1,*(undefined8 *)(*param_1 + 0x200));
              (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
              lVar6 = *(long *)puVar1;
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar1;
              }
              return *(undefined1 (*) [16])(*(long *)(lVar6 + 0xb8) + 0x10);
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


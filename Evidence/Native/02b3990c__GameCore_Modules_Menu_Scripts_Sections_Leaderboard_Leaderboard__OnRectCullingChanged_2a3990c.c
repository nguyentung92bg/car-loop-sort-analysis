/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$OnRectCullingChanged
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__OnRectCullingChanged (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$OnRectCullingChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__OnRectCullingChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, bool visible, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__OnRectCullingChanged_2a3990c
               (long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  if ((bRam000000000646e2d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    FUN_028c25b8(PTR_DAT_0607a4d0);
    FUN_028c25b8(PTR_DAT_0607a4d8);
    FUN_028c25b8(PTR_DAT_0607a4e0);
    FUN_028c25b8(PTR_DAT_0607a4e8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e2d4 = 1;
  }
  if ((param_2 & 1) == 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Section__SetActiveParentPanel_29db9b8(param_1,0,0);
    _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__TriggerCancellationToken_2a39de0
              (param_1);
    *(undefined1 *)(param_1 + 0x42) = 0;
LAB_02b39c18:
    *(byte *)(param_1 + 0x41) = param_2 & 1;
    return;
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
                    (param_1,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Section__SetActiveParentPanel_29db9b8(param_1,1,0);
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e36b == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e36b = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_0607a4c0;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
  if (((lVar4 != 0) &&
      (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_0607a4c0),
      lVar4 != 0)) &&
     (lVar4 = _Project_Scripts_Backend_Services_LeaderboardService__get_Config_2cb5764(lVar4,0),
     lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x10) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_0607a4d8,*(undefined8 *)PTR_DAT_0607a4e8,0);
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e36b == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e36b = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0))
      goto LAB_02b39c34;
      uVar3 = _Project_Scripts_Backend_Services_LeaderboardService__get_IsUnlocked_2cb5744(lVar4,0);
      if ((uVar3 & 1) != 0) {
        auVar7 = _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a39c38
                           (param_1,*(undefined8 *)(param_1 + 0x44));
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                  (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
        goto LAB_02b39c18;
      }
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_0607a4e0,*(undefined8 *)PTR_DAT_0607a4d0,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if (cRam000000000646e36b == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e36b = '\x01';
      }
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
      if (((lVar5 == 0) ||
          (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar2), lVar5 == 0))
         || ((lVar5 = _Project_Scripts_Backend_Services_LeaderboardService__get_Config_2cb5764
                                (lVar5,0), lVar5 == 0 ||
             (uVar6 = System_Int32__ToString_4eb01e8(lVar5 + 0x18,0), lVar4 == 0))))
      goto LAB_02b39c34;
      uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
    }
    _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__SetActiveWarningArea_2a39d20
              (param_1,1,uVar6);
    if (*(long *)(param_1 + 0x70) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x70),0,0);
      goto LAB_02b39c18;
    }
  }
LAB_02b39c34:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


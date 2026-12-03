/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueIntroductionPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueIntroductionPanel__Open (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueIntroductionPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueIntroductionPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueIntroductionPanel__Open
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueIntroductionPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueIntroductionPanel__Open_2b7fb7c
          (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646edb6 & 1) == 0) {
                    /* try { // try from 02c7fba4 to 02d7fbab has its CatchHandler @ 02c7fd6c */
                    /* try { // try from 02c7fbac to 02d7fc63 has its CatchHandler @ 02c7f7bc */
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646edb6 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtTutorialPopupShowed_2941458
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    if ((bRam000000000646fc0c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,param_2,0);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000646fc0c = 1;
    }
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[5],0,0);
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar3 != 0) {
      UnityEngine_Transform__SetAsLastSibling_587559c(lVar3,0);
      if ((param_1[5] != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1[5],0),
         puVar2 = PTR_DAT_060711c8, puVar1 = PTR_DAT_06071028, lVar3 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
        (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
        lVar3 = param_1[5];
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__DOHitScale_2d12f28(lVar3,param_2,0);
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


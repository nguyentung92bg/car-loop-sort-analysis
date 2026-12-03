/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_InAppReview_InAppReviewPanel__Open (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_InAppReview_InAppReviewPanel__Open
   (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, System_Action_o* callback, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_InAppReview_InAppReviewPanel__Open_29288b0(long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060710f8;
                    /* try { // try from 02a288d4 to 02b288e3 has its CatchHandler @ 02a28918 */
  if ((bRam000000000646d945 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06073970);
    FUN_028c25b8(PTR_DAT_06073978);
    bRam000000000646d945 = 1;
  }
  puVar2 = PTR_DAT_06073970;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a288d4 with catch @ 02a28918
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a289b8 with catch @ 02a2891c
                        */
    lVar4 = **(long **)(*(long *)PTR_DAT_06073970 + 0xb8);
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c();
    if (lVar4 != 0) {
      _GameCore_Scripts_InAppReview_InAppReviewController__SaveRequestedLevel_29273c0(lVar4,uVar3);
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        _GameCore_Scripts_InAppReview_InAppReviewController__LoadRequestedLevels_2926fac();
        if ((bRam000000000646fc0c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060711c8,param_2,0);
          FUN_028c25b8(PTR_DAT_06071028);
          bRam000000000646fc0c = 1;
        }
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[5],0,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (lVar4 != 0) {
          UnityEngine_Transform__SetAsLastSibling_587559c(lVar4,0);
          if ((param_1[5] != 0) &&
             (lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1[5],0),
             puVar2 = PTR_DAT_060711c8, puVar1 = PTR_DAT_06071028, lVar4 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
            (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
            lVar4 = param_1[5];
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Utilities_Extensions_Extensions__DOHitScale_2d12f28(lVar4,param_2,0);
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetLoadingObjectState
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetLoadingObjectState (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, bool isEnabled, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetLoadingObjectState
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetLoadingObjectState
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, bool isEnabled, const
   MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetLoadingObjectState_29991f4
                (long param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  uVar2 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20();
  if ((*(long *)(param_1 + 0xa8) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa8),0), lVar3 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & (uVar2 ^ 0xffffffff) & 1,0);
    if ((*(long *)(param_1 + 0x128) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x128),0),
       lVar3 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
      if ((param_2 & 1) == 0) {
        if (*(long *)(param_1 + 0x128) != 0) {
          _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Stop_28f7c84
                    (*(long *)(param_1 + 0x128),0);
          uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                            (param_1);
          if ((uVar4 & 1) != 0) {
            return uVar4;
          }
          if (*(long *)(param_1 + 0xa8) != 0) {
            lVar3 = *(long *)(*(long *)(param_1 + 0xa8) + 0x20);
            if (lVar3 != 0) {
              lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
              puVar1 = PTR_DAT_0606ff70;
              if ((bRam000000000646fe30 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606ff70,0,0);
                bRam000000000646fe30 = 1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if ((bRam000000000646fd8f & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606ff70);
                FUN_028c25b8(PTR_DAT_0608b0a8);
                bRam000000000646fd8f = 1;
              }
              if (lVar3 == 0) {
                uVar4 = 0;
              }
              else {
                if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar2 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                                  (0,1,1,lVar3,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19
                                  );
                uVar4 = (ulong)uVar2;
              }
              return uVar4;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(0,0);
          }
        }
      }
      else {
        _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetBadConnectionFieldState_2999a08
                  (param_1,0);
        if (*(long *)(param_1 + 0x128) != 0) {
          _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Play_28f7bf0
                    (*(long *)(param_1 + 0x128),0);
          if (*(long *)(param_1 + 0xd0) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xd0),0,0);
            uVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                              (param_1);
            if ((uVar4 & 1) != 0) {
              return uVar4;
            }
            if (*(long *)(param_1 + 0xa8) != 0) {
              _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Play_28f7bf0
                        (*(long *)(param_1 + 0xa8),0);
              if ((*(long *)(param_1 + 0xa0) != 0) &&
                 (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0)
                 , lVar3 != 0)) {
                if (pcRam00000000064806b0 == (code *)0x0) {
                  pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar4 = (*pcRam00000000064806b0)(lVar3,0);
                return uVar4;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


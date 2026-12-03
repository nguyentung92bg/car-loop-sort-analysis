/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetBadConnectionFieldState
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetBadConnectionFieldState (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, bool isEnabled, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetBadConnectionFieldState
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetBadConnectionFieldState
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, bool isEnabled, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetBadConnectionFieldState_2999a08
               (long param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (((param_2 & 1) == 0) ||
     (uVar1 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                        (param_1), (uVar1 & 1) == 0)) {
    if ((*(long *)(param_1 + 0xa0) == 0) ||
       (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0),
       lVar2 == 0)) goto LAB_02a99ab4;
    UnityEngine_GameObject__SetActive_5868b78(lVar2,~param_2 & 1,0);
    if (*(long *)(param_1 + 0xb0) == 0) goto LAB_02a99ab4;
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xb0),param_2 & 1,0);
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xd0),~param_2 & 1,0);
    if (*(long *)(param_1 + 0x130) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x130),param_2 & 1,0);
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
         lVar2 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar2,param_2 & 1);
        return;
      }
    }
  }
LAB_02a99ab4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$SetSelectionState
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__SetSelectionState (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, bool isSelected, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$SetSelectionState
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__SetSelectionState
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, bool
   isSelected, const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__SetSelectionState_29a9040
               (long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  float fVar5;
  
  if ((bRam000000000646de0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646de0c = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x30),param_2 & 1,0);
    if (*(long *)(param_1 + 0x30) != 0) {
      uVar1 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar1,1,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar2 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar2 != 0) {
          puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388(*puVar4,puVar4[1],puVar4[2],lVar2,0);
          if (*(long *)(param_1 + 0x40) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x40),param_2 & 1,0);
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar2 = UnityEngine_GameObject__SetActive_5868b78
                                (*(long *)(param_1 + 0x38),~param_2 & 1,0);
              if ((~param_2 & 1) != 0) {
                return lVar2;
              }
              if (*(long *)(param_1 + 0x30) != 0) {
                uVar1 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
                lVar2 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                                  (0x3f800000,0x3e800000,uVar1,0);
                uVar1 = *(undefined8 *)PTR_DAT_06071670;
                if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
                  *(undefined4 *)(lVar2 + 0xb4) = 0x1b;
                  uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar1);
                  if ((uVar3 & 1) != 0) {
                    fVar5 = -2.1474836e+09;
                    if (*(float *)(lVar2 + 0xc0) != INFINITY) {
                      fVar5 = (float)(int)*(float *)(lVar2 + 0xc0);
                    }
                    *(float *)(lVar2 + 0xc0) = fVar5;
                  }
                  *(undefined8 *)(lVar2 + 0xb8) = 0;
                  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0xb8),0);
                }
                return lVar2;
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


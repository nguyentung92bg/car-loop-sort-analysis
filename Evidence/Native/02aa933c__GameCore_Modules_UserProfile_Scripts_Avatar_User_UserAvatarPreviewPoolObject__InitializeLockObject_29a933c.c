/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$InitializeLockObject
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__InitializeLockObject (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$InitializeLockObject
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__InitializeLockObject
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__InitializeLockObject_29a933c
               (long param_1)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar2 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x50),0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar2,0,0);
    if (*(long *)(param_1 + 0x50) != 0) {
      lVar3 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x50),0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      if (lVar3 != 0) {
        lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localScale_5874388
                  (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
                   *(undefined4 *)(lVar4 + 0x14),lVar3,0);
        if (*(long *)(param_1 + 0x50) != 0) {
          UnityEngine_GameObject__SetActive_5868b78
                    (*(long *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0x60),0);
          lVar3 = *(long *)(param_1 + 0x58);
          if (lVar3 != 0) {
            bVar1 = *(byte *)(param_1 + 0x60);
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar3,bVar1 & 1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


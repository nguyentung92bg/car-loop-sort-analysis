/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$OnDisable
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__OnDisable (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aa9130) */
/* WARNING: Removing unreachable block (ram,0x02aa9138) */
/* WARNING: Removing unreachable block (ram,0x0334eef4) */
/* WARNING: Removing unreachable block (ram,0x0334eefc) */
/* WARNING: Removing unreachable block (ram,0x0334ef10) */
/* WARNING: Removing unreachable block (ram,0x0334ef28) */
/* WARNING: Removing unreachable block (ram,0x0334ef2c) */
/* WARNING: Removing unreachable block (ram,0x0334ef30) */
/* WARNING: Removing unreachable block (ram,0x0334ef34) */
/* WARNING: Removing unreachable block (ram,0x0334ef38) */
/* WARNING: Removing unreachable block (ram,0x0334ef48) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$OnDisable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__OnDisable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__OnDisable_29a9038
          (long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if ((bRam000000000646de0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646de0c = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x30),0,0);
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
          puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388(*puVar3,puVar3[1],puVar3[2],lVar2,0);
          if (*(long *)(param_1 + 0x40) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x40),0,0);
            if (*(long *)(param_1 + 0x38) != 0) {
              uVar1 = UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x38),0xff,0);
              return uVar1;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


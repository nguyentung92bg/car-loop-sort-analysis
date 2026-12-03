/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$CheckIfAvatarIsLocked
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__CheckIfAvatarIsLocked (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$CheckIfAvatarIsLocked
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__CheckIfAvatarIsLocked
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__CheckIfAvatarIsLocked_29a9210
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646de0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077258);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06077260);
    bRam000000000646de0d = 1;
  }
  puVar2 = PTR_DAT_06077260;
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar5 != 0)) &&
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) &&
     ((lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0 && (lVar5 = *(long *)(lVar5 + 0x18), lVar5 != 0))
     )) {
    lVar5 = *(long *)(lVar5 + 0x28);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
    System_Predicate_object____ctor_3873ed0(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar3,*(undefined8 *)PTR_DAT_06077258);
      *(bool *)(param_1 + 0x60) = lVar5 != 0;
      if ((*(long *)(param_1 + 0x48) != 0) &&
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0),
         lVar4 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,*(undefined1 *)(param_1 + 0x60),0);
        if (*(char *)(param_1 + 0x60) != '\0') {
          if (lVar5 == 0) goto LAB_02aa9338;
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(lVar5 + 0x2c);
        }
        return;
      }
    }
  }
LAB_02aa9338:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__Initialize (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, System_String_o* avatarID, System_String_o* frameID, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this,
   System_String_o* avatarID, System_String_o* frameID, System_Action_o* onClick, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__Initialize_29a9184
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_06077250;
  if ((bRam000000000646de0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077250);
    bRam000000000646de0b = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarPoolObject_object__object___Initialize_43ff288
            (param_1,param_2,param_3,param_4,*(undefined8 *)puVar1);
  *(undefined1 *)(param_1 + 0x60) = 0;
  _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__CheckIfAvatarIsLocked_29a9210
            (param_1);
  _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject__InitializeLockObject_29a933c
            (param_1);
  if ((bRam000000000646de0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646de0e = 1;
  }
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0), lVar2 == 0
     )) {
LAB_02aa9574:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar2,*(undefined1 *)(param_1 + 0x60),0);
  if (*(char *)(param_1 + 0x60) == '\0') {
    return;
  }
  plVar6 = *(long **)(param_1 + 0x48);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar1 = PTR_DAT_060730c0;
  if (plVar3 == (long *)0x0) goto LAB_02aa9574;
  if (*(long *)PTR_DAT_060730c0 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_0287a254(*(long *)PTR_DAT_060730c0,*(undefined8 *)(*plVar3 + 0x40));
    if (lVar2 == 0) goto LAB_02aa957c;
    lVar2 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar2;
    thunk_FUN_028d9024();
    lVar2 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&stack0xffffffffffffffdc);
    if ((lVar2 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
LAB_02aa957c:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar2;
      thunk_FUN_028d9024(plVar3 + 5,lVar2);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar3,0)
      ;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
        return;
      }
      goto LAB_02aa9574;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


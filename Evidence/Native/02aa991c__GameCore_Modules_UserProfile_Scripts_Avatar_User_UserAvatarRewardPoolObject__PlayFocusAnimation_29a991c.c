/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$PlayFocusAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__PlayFocusAnimation (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, UnityEngine_Vector3_o startPos, UnityEngine_Vector3_o targetPos, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$PlayFocusAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__PlayFocusAnimation
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this,
   UnityEngine_Vector3_o startPos, UnityEngine_Vector3_o targetPos,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__PlayFocusAnimation_29a991c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06077268;
  if ((bRam000000000646de11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077268);
    bRam000000000646de11 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_7;
  thunk_FUN_028d9024(&uStack_88,param_7);
  uStack_80 = CONCAT44(param_2,param_1);
  uStack_78 = CONCAT44(param_4,param_3);
  uStack_70 = CONCAT44(param_6,param_5);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__PlayFocusAnimation_d__7__MoveNext_29a9a2c
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}


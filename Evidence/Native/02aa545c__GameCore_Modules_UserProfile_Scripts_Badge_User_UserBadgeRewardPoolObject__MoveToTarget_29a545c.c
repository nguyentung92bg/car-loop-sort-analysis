/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeRewardPoolObject$$MoveToTarget
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__MoveToTarget (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* __this, UnityEngine_RectTransform_o* targetTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeRewardPoolObject$$MoveToTarget
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__MoveToTarget
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* __this,
   UnityEngine_RectTransform_o* targetTransform, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__MoveToTarget_29a545c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060770e8;
  if ((bRam000000000646dde2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770e8);
    bRam000000000646dde2 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__MoveToTarget_d__9__MoveNext_29a5550
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetUI
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUI (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* userId, bool enableEditProfile, bool fromMyTeamContext, System_String_o* viewSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$SetUI
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUI
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* userId, bool
   enableEditProfile, bool fromMyTeamContext, System_String_o* viewSource, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUI_29995a4
          (undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
          undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar1 = PTR_DAT_06076b88;
  if ((bRam000000000646dd6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b88);
    bRam000000000646dd6e = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_a0 = param_1;
  thunk_FUN_028d9024(&uStack_a0,param_1);
  uStack_90 = param_2;
  thunk_FUN_028d9024(&uStack_90,param_2);
  uStack_80 = CONCAT71(uStack_80._1_7_,param_3) & 0xffffffffffffff01;
  uStack_98 = CONCAT71(uStack_98._1_7_,param_4) & 0xffffffffffffff01;
  uStack_88 = param_5;
  thunk_FUN_028d9024(&uStack_88,param_5);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_UserProfilePanel__SetUI_d__60__30e74d4
            ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
  return 0;
}


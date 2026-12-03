/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnPassTypeChanged
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnPassTypeChanged (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnPassTypeChanged
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnPassTypeChanged
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, int32_t passType,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnPassTypeChanged_29a8538
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uStack_28;
  
  if ((bRam000000000646ddfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ddfd = 1;
  }
  if (param_2 == 2) {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                   (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                                    *(undefined8 *)PTR_DAT_06074708), plVar7 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
    if (iVar3 == 3) {
      return;
    }
  }
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646ddfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_060771b8);
    FUN_028c25b8(PTR_DAT_060771c0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ddfe = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
     lVar4 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar4,0);
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_060771c0);
    uVar2 = uStack_28._4_4_;
  }
  lVar4 = *(long *)(param_1 + 0x20);
  uVar5 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  uVar6 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  if (lVar4 != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
              (lVar4,uVar5,uVar2,uVar6,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


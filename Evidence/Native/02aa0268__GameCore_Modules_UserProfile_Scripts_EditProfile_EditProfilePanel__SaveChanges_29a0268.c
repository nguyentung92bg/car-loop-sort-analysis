/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$SaveChanges
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__SaveChanges (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$SaveChanges
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__SaveChanges
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__SaveChanges_29a0268
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_28;
  
  if ((bRam000000000646dda3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dda3 = 1;
  }
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x78) != 0) {
    _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__SaveChanges_29a03e0();
    plVar3 = *(long **)(param_1 + 0x60);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x208))(plVar3,*(undefined8 *)(*plVar3 + 0x210));
      puVar1 = PTR_DAT_060727c8;
      plVar3 = *(long **)(param_1 + 0x70);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x208))(plVar3,*(undefined8 *)(*plVar3 + 0x210));
        _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__ClearCachedValues_29a0554
                  (param_1);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d884 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d884 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        if (**(long **)(lVar4 + 0xb8) != 0) {
          lVar4 = System_Lazy_object___get_Value_34b5d60
                            (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
          uVar5 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
          uVar6 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
          lVar7 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
          puVar1 = PTR_DAT_0606d978;
          if (lVar7 != 0) {
            uVar2 = _Project_Scripts_Data_UserBadgesData__get_SelectedBadgeValue_2ca1428(lVar7,0);
            System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)puVar1);
            if (lVar4 != 0) {
              _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                        (lVar4,uVar5,uVar6,0,0,uStack_28,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


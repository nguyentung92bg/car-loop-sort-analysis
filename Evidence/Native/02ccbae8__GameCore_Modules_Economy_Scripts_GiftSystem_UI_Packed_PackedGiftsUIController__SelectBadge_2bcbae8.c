/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$SelectBadge
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SelectBadge (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, System_String_o* badgeID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$SelectBadge
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SelectBadge
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   System_String_o* badgeID, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__SelectBadge_2bcbae8
               (undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined8 auStack_48 [2];
  undefined4 auStack_38 [2];
  
  uVar4 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  uVar3 = System_String__op_Inequality_4d37bc4(uVar4,param_2,0);
  lVar5 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8();
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f7eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f7eb = 1;
  }
  auStack_48[0] = 0;
  puVar8 = (undefined8 *)(lVar5 + 0x10);
  *puVar8 = param_2;
  thunk_FUN_028d9024(puVar8,param_2);
  puVar2 = PTR_DAT_06070fe0;
  lVar6 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x118);
  if (lVar6 != 0) {
    (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),*puVar8,*(undefined8 *)(lVar6 + 0x28))
    ;
  }
  _Project_Scripts_Data_UserBadgesData__Save_2ca1368(lVar5,1);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar3 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    if (**(long **)(lVar5 + 0xb8) != 0) {
      lVar5 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
      auStack_38[0] = 0;
      uVar7 = _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8
                        (*puVar8,auStack_38,0);
      uVar1 = auStack_38[0];
      if ((uVar7 & 1) == 0) {
        uVar1 = 0;
      }
      System_Nullable_int____ctor_37d569c(auStack_48,uVar1,*(undefined8 *)PTR_DAT_0606d978);
      if (lVar5 != 0) {
        auVar9 = _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                           (lVar5,0,0,0,0,auStack_48[0],0);
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                  (auVar9._0_8_,auVar9._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$SelectBadge
void _Project_Scripts_Data_UserBadgesData__SelectBadge (_Project_Scripts_Data_UserBadgesData_o* __this, System_String_o* badgeId, bool saveToLocal, bool saveToCloud, bool notify, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$SelectBadge
   void _Project_Scripts_Data_UserBadgesData__SelectBadge (_Project_Scripts_Data_UserBadgesData_o*
   __this, System_String_o* badgeId, bool saveToLocal, bool saveToCloud, bool notify, const
   MethodInfo* method); */

void _Project_Scripts_Data_UserBadgesData__SelectBadge_2c9f0a0
               (long param_1,undefined8 param_2,uint param_3,ulong param_4,ulong param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_48;
  undefined4 auStack_38 [2];
  
  if ((bRam000000000646f7eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f7eb = 1;
  }
  uStack_48 = 0;
  puVar5 = (undefined8 *)(param_1 + 0x10);
  *puVar5 = param_2;
  thunk_FUN_028d9024(puVar5,param_2);
  puVar2 = PTR_DAT_06070fe0;
  if ((param_5 & 1) != 0) {
    lVar3 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x118);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),*puVar5,*(undefined8 *)(lVar3 + 0x28));
    }
  }
  _Project_Scripts_Data_UserBadgesData__Save_2ca1368(param_1,param_3 & 1);
  puVar2 = PTR_DAT_060727c8;
  if ((param_4 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  if (**(long **)(lVar3 + 0xb8) != 0) {
    lVar3 = System_Lazy_object___get_Value_34b5d60
                      (**(long **)(lVar3 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
    auStack_38[0] = 0;
    uVar4 = _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8
                      (*puVar5,auStack_38,0);
    uVar1 = auStack_38[0];
    if ((uVar4 & 1) == 0) {
      uVar1 = 0;
    }
    System_Nullable_int____ctor_37d569c(&uStack_48,uVar1,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar3 != 0) {
      auVar6 = _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                         (lVar3,0,0,0,0,uStack_48,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Data.LocalData$$SetBadge
void _Project_Scripts_Data_LocalData__SetBadge (System_String_o* targetBadge, bool saveToLocal, bool saveToCloud, bool notify, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$SetBadge
   void _Project_Scripts_Data_LocalData__SetBadge (System_String_o* targetBadge, bool saveToLocal,
   bool saveToCloud, bool notify, const MethodInfo* method); */

void _Project_Scripts_Data_LocalData__SetBadge_2c9f058
               (undefined8 param_1,uint param_2,ulong param_3,ulong param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 auStack_48 [2];
  undefined4 auStack_38 [2];
  
  lVar3 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8();
  if (lVar3 == 0) {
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
  puVar6 = (undefined8 *)(lVar3 + 0x10);
  *puVar6 = param_1;
  thunk_FUN_028d9024(puVar6,param_1);
  puVar2 = PTR_DAT_06070fe0;
  if ((param_4 & 1) != 0) {
    lVar4 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x118);
    if (lVar4 != 0) {
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),*puVar6,*(undefined8 *)(lVar4 + 0x28));
    }
  }
  _Project_Scripts_Data_UserBadgesData__Save_2ca1368(lVar3,param_2 & 1);
  puVar2 = PTR_DAT_060727c8;
  if ((param_3 & 1) == 0) {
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
    uVar5 = _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8
                      (*puVar6,auStack_38,0);
    uVar1 = auStack_38[0];
    if ((uVar5 & 1) == 0) {
      uVar1 = 0;
    }
    System_Nullable_int____ctor_37d569c(auStack_48,uVar1,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar3 != 0) {
      auVar7 = _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                         (lVar3,0,0,0,0,auStack_48[0],0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


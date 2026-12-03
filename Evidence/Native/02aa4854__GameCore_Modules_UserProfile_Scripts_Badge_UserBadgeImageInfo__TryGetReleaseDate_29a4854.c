/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeImageInfo$$TryGetReleaseDate
bool _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo__TryGetReleaseDate (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo_o* __this, System_DateTime_o* releaseDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeImageInfo$$TryGetReleaseDate
   bool _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo__TryGetReleaseDate
   (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo_o* __this, System_DateTime_o*
   releaseDate, const MethodInfo* method); */

uint _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo__TryGetReleaseDate_29a4854
               (long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_0606e2e8;
  if ((bRam000000000646ddd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06077098);
    bRam000000000646ddd4 = 1;
  }
  puVar4 = PTR_DAT_06072e90;
  lVar10 = *(long *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06077098;
  uVar6 = System_Globalization_CultureInfo__get_InvariantCulture_4e67698(0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar4);
  }
  puVar4 = PTR_DAT_060a8ff8;
  lVar9 = *(long *)puVar3;
  if ((bRam0000000006478f16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060a8ff8);
    FUN_028c25b8(PTR_DAT_060a9250);
    FUN_028c25b8(PTR_DAT_060a97a0);
    bRam0000000006478f16 = 1;
  }
  puVar3 = PTR_DAT_060a97a0;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Globalization_DateTimeFormatInfo__ValidateStyles_4e4f30c(0x50,*(undefined8 *)puVar3,0);
  if ((lVar10 != 0) && (lVar9 != 0)) {
    if (cRam0000000006476e6c == '\0') {
      FUN_028c25b8(PTR_DAT_06099fd0);
      cRam0000000006476e6c = '\x01';
    }
    uVar7 = System_String__GetRawStringData_4d36518(lVar10,0);
    uVar1 = *(undefined4 *)(lVar10 + 0x10);
    if (cRam0000000006476e6c == '\0') {
      FUN_028c25b8(PTR_DAT_06099fd0);
      cRam0000000006476e6c = '\x01';
    }
    puVar3 = PTR_DAT_060a9250;
    uVar8 = System_String__GetRawStringData_4d36518(lVar9,0);
    lVar10 = *(long *)puVar4;
    uVar2 = *(undefined4 *)(lVar9 + 0x10);
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
    }
    uVar6 = System_Globalization_DateTimeFormatInfo__GetInstance_4e4cea4(uVar6,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    puVar3 = PTR_DAT_06072e90;
    if ((bRam0000000006478f96 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060a9250);
      FUN_028c25b8(PTR_DAT_06072e90);
      bRam0000000006478f96 = 1;
    }
    puVar4 = PTR_DAT_060a9250;
    lVar10 = *(long *)puVar3;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar3;
    }
    *param_2 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x10);
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    System_DateTimeResult__Init_4eaac34(&uStack_d0,uVar7,uVar1,0);
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_DateTimeParse__TryParseExact_4e9efa8
                      (uVar7,uVar1,uVar8,uVar2,uVar6,0x50,&uStack_d0);
    if ((uVar5 & 1) != 0) {
      *param_2 = uStack_98;
    }
    return uVar5 & 1;
  }
  *param_2 = 0;
  return 0;
}


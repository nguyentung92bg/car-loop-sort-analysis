/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnEnable
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnEnable (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnEnable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnEnable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnEnable_29a719c
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  puVar6 = PTR_DAT_06070fe0;
  if ((bRam000000000646ddf7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06077190);
    FUN_028c25b8(PTR_DAT_06077198);
    FUN_028c25b8(PTR_DAT_060771a0);
    FUN_028c25b8(PTR_DAT_060771a8);
    FUN_028c25b8(PTR_DAT_060771b0);
    bRam000000000646ddf7 = 1;
  }
  puVar7 = PTR_DAT_06077190;
  puVar5 = PTR_DAT_0606e0d8;
  _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__SetAvatarImage_29a774c(param_1);
  _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__CheckNotificationState_29a7844
            (param_1);
  _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__RegisterBadgePositionTarget_29a78e4
            (param_1);
  lVar9 = *(long *)puVar6;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar6;
  }
  uVar14 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x120);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar7,0);
  plVar11 = (long *)System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (plVar11 == (long *)0x0) {
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar9 + 0x120) = 0;
  }
  else {
    lVar13 = *(long *)puVar5;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long **)(lVar9 + 0x120) = plVar11;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
  }
  puVar8 = PTR_DAT_06077198;
  puVar4 = PTR_DAT_0606d930;
  thunk_FUN_028d9024(lVar9 + 0x120,plVar11);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x128);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object____ctor_3688f8c(uVar10,param_1,*(undefined8 *)puVar8,0);
  lVar9 = System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (lVar9 == 0) {
    lVar12 = 0;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar13 + 0x128) = 0;
  }
  else {
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long *)(lVar13 + 0x128) = lVar12;
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
  }
  thunk_FUN_028d9024(lVar13 + 0x128,lVar12);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x130);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar7,0);
  plVar11 = (long *)System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (plVar11 == (long *)0x0) {
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar9 + 0x130) = 0;
  }
  else {
    lVar13 = *(long *)puVar5;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long **)(lVar9 + 0x130) = plVar11;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
  }
  thunk_FUN_028d9024(lVar9 + 0x130,plVar11);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x100);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar7,0);
  plVar11 = (long *)System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (plVar11 == (long *)0x0) {
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar9 + 0x100) = 0;
  }
  else {
    lVar13 = *(long *)puVar5;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long **)(lVar9 + 0x100) = plVar11;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
  }
  thunk_FUN_028d9024(lVar9 + 0x100,plVar11);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x108);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar7,0);
  plVar11 = (long *)System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (plVar11 == (long *)0x0) {
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar9 + 0x108) = 0;
  }
  else {
    lVar13 = *(long *)puVar5;
    if (*plVar11 != lVar13) {
LAB_02aa7724:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar11);
    }
    lVar9 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long **)(lVar9 + 0x108) = plVar11;
    if (*plVar11 != lVar13) goto LAB_02aa7724;
  }
  puVar5 = PTR_DAT_060771a8;
  thunk_FUN_028d9024(lVar9 + 0x108,plVar11);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x110);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object____ctor_3688f8c(uVar10,param_1,*(undefined8 *)puVar5,0);
  lVar9 = System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (lVar9 == 0) {
    lVar12 = 0;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar13 + 0x110) = 0;
  }
  else {
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long *)(lVar13 + 0x110) = lVar12;
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
  }
  puVar5 = PTR_DAT_060771b0;
  thunk_FUN_028d9024(lVar13 + 0x110,lVar12);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x118);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object____ctor_3688f8c(uVar10,param_1,*(undefined8 *)puVar5,0);
  lVar9 = System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (lVar9 == 0) {
    lVar12 = 0;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(undefined8 *)(lVar13 + 0x118) = 0;
  }
  else {
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
    lVar13 = *(long *)(*(long *)puVar6 + 0xb8);
    *(long *)(lVar13 + 0x118) = lVar12;
    uVar10 = *(undefined8 *)puVar4;
    lVar12 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar12 == 0) goto LAB_02aa7730;
  }
  puVar7 = PTR_DAT_060771a0;
  puVar5 = PTR_DAT_06072a48;
  thunk_FUN_028d9024(lVar13 + 0x118,lVar12);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd8);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_Int32Enum____ctor_3688300(uVar10,param_1,*(undefined8 *)puVar7,0);
  lVar9 = System_Delegate__Combine_4ef94a4(uVar14,uVar10,0);
  if (lVar9 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd8);
    *plVar11 = 0;
  }
  else {
    uVar10 = *(undefined8 *)puVar5;
    lVar13 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar9,uVar10);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd8);
    *plVar11 = lVar13;
    uVar10 = *(undefined8 *)puVar5;
    lVar13 = thunk_FUN_0287a254(lVar9,uVar10);
    if (lVar13 == 0) {
LAB_02aa7730:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar9,uVar10);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


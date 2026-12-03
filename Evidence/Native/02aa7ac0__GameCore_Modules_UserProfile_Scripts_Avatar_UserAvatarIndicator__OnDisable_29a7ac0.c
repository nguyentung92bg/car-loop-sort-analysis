/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnDisable
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnDisable (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnDisable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnDisable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnDisable_29a7ac0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  
  puVar3 = PTR_DAT_06070fe0;
  if ((bRam000000000646ddf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_06077190);
    FUN_028c25b8(PTR_DAT_06077198);
    FUN_028c25b8(PTR_DAT_060771a0);
    FUN_028c25b8(PTR_DAT_060771a8);
    FUN_028c25b8(PTR_DAT_060771b0);
    bRam000000000646ddf8 = 1;
  }
  puVar4 = PTR_DAT_06077190;
  puVar2 = PTR_DAT_0606e0d8;
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  uVar14 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x120);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar4,0);
  plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (plVar8 == (long *)0x0) {
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar6 + 0x120) = 0;
  }
  else {
    lVar12 = *(long *)puVar2;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long **)(lVar6 + 0x120) = plVar8;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
  }
  puVar5 = PTR_DAT_06077198;
  puVar1 = PTR_DAT_0606d930;
  thunk_FUN_028d9024(lVar6 + 0x120,plVar8);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x128);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (lVar6 == 0) {
    lVar9 = 0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar12 + 0x128) = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long *)(lVar12 + 0x128) = lVar9;
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
  }
  thunk_FUN_028d9024(lVar12 + 0x128,lVar9);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x130);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar4,0);
  plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (plVar8 == (long *)0x0) {
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar6 + 0x130) = 0;
  }
  else {
    lVar12 = *(long *)puVar2;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long **)(lVar6 + 0x130) = plVar8;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
  }
  thunk_FUN_028d9024(lVar6 + 0x130,plVar8);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x100);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar4,0);
  plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (plVar8 == (long *)0x0) {
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar6 + 0x100) = 0;
  }
  else {
    lVar12 = *(long *)puVar2;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long **)(lVar6 + 0x100) = plVar8;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
  }
  thunk_FUN_028d9024(lVar6 + 0x100,plVar8);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x108);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar4,0);
  plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (plVar8 == (long *)0x0) {
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar6 + 0x108) = 0;
  }
  else {
    lVar12 = *(long *)puVar2;
    if (*plVar8 != lVar12) {
LAB_02aa80e8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar8);
    }
    lVar6 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long **)(lVar6 + 0x108) = plVar8;
    if (*plVar8 != lVar12) goto LAB_02aa80e8;
  }
  puVar2 = PTR_DAT_060771a8;
  thunk_FUN_028d9024(lVar6 + 0x108,plVar8);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x110);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar2,0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (lVar6 == 0) {
    lVar9 = 0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar12 + 0x110) = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long *)(lVar12 + 0x110) = lVar9;
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
  }
  puVar2 = PTR_DAT_060771b0;
  thunk_FUN_028d9024(lVar12 + 0x110,lVar9);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x118);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar2,0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (lVar6 == 0) {
    lVar9 = 0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(undefined8 *)(lVar12 + 0x118) = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
    *(long *)(lVar12 + 0x118) = lVar9;
    uVar7 = *(undefined8 *)puVar1;
    lVar9 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar9 == 0) goto LAB_02aa80f0;
  }
  puVar4 = PTR_DAT_060771a0;
  puVar2 = PTR_DAT_06072a48;
  thunk_FUN_028d9024(lVar12 + 0x118,lVar9);
  uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xd8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)puVar4,0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar14,uVar7,0);
  if (lVar6 == 0) {
    lVar12 = 0;
    plVar8 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xd8);
    *plVar8 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar2;
    lVar12 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar12 == 0) {
LAB_02aa80f0:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar8 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xd8);
    *plVar8 = lVar12;
    uVar7 = *(undefined8 *)puVar2;
    lVar12 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
  puVar3 = PTR_DAT_060723e8;
  thunk_FUN_028d9024(plVar8,lVar12);
  if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
     (uVar10 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__get_IsReadyForMapping_2be3610
                         (**(long **)(*(long *)puVar3 + 0xb8),0), (uVar10 & 1) == 0)) {
    return;
  }
  lVar6 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar10 != 0) {
    piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060771c8) {
        puVar11 = (undefined8 *)(lVar6 + (long)(*piVar13 + 3) * 0x10 + 0x138);
        goto LAB_02aa80c8;
      }
      uVar10 = uVar10 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar10 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060771c8,3);
LAB_02aa80c8:
                    /* WARNING: Could not recover jumptable at 0x02aa80e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(param_1,puVar11[1]);
  return;
}


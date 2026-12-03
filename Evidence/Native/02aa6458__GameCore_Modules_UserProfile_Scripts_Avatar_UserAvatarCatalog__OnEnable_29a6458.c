/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$OnEnable
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__OnEnable (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$OnEnable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__OnEnable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__OnEnable_29a6458(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar5 = PTR_DAT_06077068;
  puVar4 = PTR_DAT_06077060;
  puVar3 = PTR_DAT_06076f68;
  puVar2 = PTR_DAT_06076f60;
  if ((bRam000000000646ddea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077068);
    FUN_028c25b8(PTR_DAT_06077060);
    FUN_028c25b8(PTR_DAT_06076f68);
    FUN_028c25b8(PTR_DAT_06076f60);
    bRam000000000646ddea = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar6,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar6);
  if ((bRam000000000646ddeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076e40);
    FUN_028c25b8(PTR_DAT_06077128);
    FUN_028c25b8(PTR_DAT_06077130);
    FUN_028c25b8(PTR_DAT_06077138);
    FUN_028c25b8(PTR_DAT_06076e68);
    FUN_028c25b8(PTR_DAT_06077140);
    bRam000000000646ddeb = 1;
  }
  puVar5 = PTR_DAT_06077130;
  puVar4 = PTR_DAT_06077128;
  puVar3 = PTR_DAT_06076e68;
  puVar2 = PTR_DAT_06076e40;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_88,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06077140);
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  lStack_60 = lStack_78;
  while( true ) {
    uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_70,*(undefined8 *)puVar5);
    lVar10 = lStack_60;
    if ((uVar7 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)puVar4);
      return;
    }
    lVar12 = *(long *)(param_1 + 0x28);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Scripts_DownloadableAssets_AvatarInfo___ctor_2960d5c(lVar8,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar10 + 0x10);
    thunk_FUN_028d9024();
    *(undefined1 *)(lVar8 + 0x1c) = *(undefined1 *)(lVar10 + 0x20);
    if (lVar12 == 0) break;
    lVar10 = *(long *)(lVar12 + 0x10);
    lVar11 = *(long *)puVar3;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar12 + 0x18);
    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
      *(uint *)(lVar12 + 0x18) = uVar1 + 1;
      plVar9 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
      *plVar9 = lVar8;
      thunk_FUN_028d9024(plVar9,lVar8);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar12,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


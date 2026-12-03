/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$GetAvailableBadgeInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAvailableBadgeInfos (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$GetAvailableBadgeInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAvailableBadgeInfos
   (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAvailableBadgeInfos_29a33e4
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar3 = PTR_DAT_06076f68;
  puVar2 = PTR_DAT_06076f60;
  if ((bRam000000000646ddd2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076f58);
    FUN_028c25b8(PTR_DAT_06076f70);
    FUN_028c25b8(PTR_DAT_06076f78);
    FUN_028c25b8(PTR_DAT_06076f80);
    FUN_028c25b8(PTR_DAT_06076e68);
    FUN_028c25b8(PTR_DAT_06076f88);
    FUN_028c25b8(PTR_DAT_06076f68);
    FUN_028c25b8(PTR_DAT_06076f60);
    bRam000000000646ddd2 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_06076f78;
  puVar4 = PTR_DAT_06076f70;
  puVar3 = PTR_DAT_06076f58;
  puVar2 = PTR_DAT_06076e68;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_78,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06076f88);
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  lStack_50 = lStack_68;
  while( true ) {
    do {
      uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_60,*(undefined8 *)puVar5);
      lVar10 = lStack_50;
      if ((uVar7 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_60,*(undefined8 *)puVar4);
        return lVar6;
      }
      lVar8 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = _Project_Scripts_Data_UserBadgesData__IsClaimed_2ca127c
                        (lVar8,*(undefined8 *)(lVar10 + 0x10),0);
    } while ((uVar7 & 1) == 0);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Object___ctor_4ef61b4(lVar8,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar10 + 0x10);
    thunk_FUN_028d9024();
    if (lVar6 == 0) break;
    lVar10 = *(long *)(lVar6 + 0x10);
    lVar11 = *(long *)puVar2;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar6 + 0x18);
    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
      *(uint *)(lVar6 + 0x18) = uVar1 + 1;
      plVar9 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
      *plVar9 = lVar8;
      thunk_FUN_028d9024(plVar9,lVar8);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar6,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


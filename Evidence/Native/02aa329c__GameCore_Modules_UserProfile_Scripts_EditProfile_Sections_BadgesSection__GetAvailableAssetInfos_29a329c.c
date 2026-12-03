/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$GetAvailableAssetInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetAvailableAssetInfos (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$GetAvailableAssetInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetAvailableAssetInfos
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetAvailableAssetInfos_29a329c
               (void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_06076f50;
  if ((bRam000000000646ddbf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076f58);
    FUN_028c25b8(PTR_DAT_06076e68);
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddbf = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (lVar3 != 0) {
    lVar3 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAvailableBadgeInfos_29a33e4
                      ();
    uVar4 = _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetCardCollectionRewardBadgeID_29a3664
                      ();
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    if (lVar5 != 0) {
      uVar6 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                        (lVar5,uVar4);
      if ((uVar6 & 1) == 0) {
        return lVar3;
      }
      lVar5 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
      if (lVar5 != 0) {
        uVar6 = _Project_Scripts_Data_UserBadgesData__IsClaimed_2ca127c(lVar5,uVar4,0);
        if ((uVar6 & 1) != 0) {
          return lVar3;
        }
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076f58);
        System_Object___ctor_4ef61b4(lVar5,0);
        if (lVar5 != 0) {
          *(undefined8 *)(lVar5 + 0x10) = uVar4;
          thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),uVar4);
          if (lVar3 != 0) {
            lVar8 = *(long *)(lVar3 + 0x10);
            lVar9 = *(long *)PTR_DAT_06076e68;
            *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                plVar7 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *plVar7 = lVar5;
                thunk_FUN_028d9024(plVar7,lVar5);
                return lVar3;
              }
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar3,lVar5,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              return lVar3;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


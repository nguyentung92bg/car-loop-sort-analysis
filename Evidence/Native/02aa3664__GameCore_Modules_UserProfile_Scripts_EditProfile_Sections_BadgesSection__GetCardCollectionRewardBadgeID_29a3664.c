/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$GetCardCollectionRewardBadgeID
System_String_o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetCardCollectionRewardBadgeID (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$GetCardCollectionRewardBadgeID
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetCardCollectionRewardBadgeID
   (const MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__GetCardCollectionRewardBadgeID_29a3664
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_06072460;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ddc0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06076f90);
    FUN_028c25b8(PTR_DAT_06076f98);
    bRam000000000646ddc0 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar5 == 0) {
LAB_02aa3850:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                               (lVar5,*(undefined8 *)PTR_DAT_06072778);
    if (plVar6 != (long *)0x0) {
      iVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      if ((((iVar3 == 2) &&
           (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                              (plVar6,0), (uVar4 & 1) == 0)) &&
          (lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                             (plVar6,0), puVar1 = PTR_DAT_06076f98, lVar5 != 0)) &&
         (*(long *)(lVar5 + 0x20) != 0)) {
        lVar8 = *(long *)(*(long *)(lVar5 + 0x20) + 0x18);
        lVar5 = *(long *)PTR_DAT_06076f98;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar9 == 0) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar1;
          }
          uVar7 = **(undefined8 **)(lVar5 + 0xb8);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
          System_Predicate_object____ctor_3873ed0(lVar9,uVar7,*(undefined8 *)PTR_DAT_06076f90,0);
          plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
          *plVar6 = lVar9;
          thunk_FUN_028d9024(plVar6,lVar9);
        }
        if (lVar8 == 0) goto LAB_02aa3850;
        lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar8,lVar9,*(undefined8 *)PTR_DAT_06076620);
        if ((lVar5 != 0) && (plVar6 = *(long **)(lVar5 + 0x20), plVar6 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02aa3838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
          return uVar7;
        }
      }
    }
  }
  return 0;
}


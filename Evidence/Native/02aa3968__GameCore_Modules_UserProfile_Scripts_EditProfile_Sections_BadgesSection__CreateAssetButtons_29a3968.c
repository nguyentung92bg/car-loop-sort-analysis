/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$CreateAssetButtons
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__CreateAssetButtons (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$CreateAssetButtons
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__CreateAssetButtons
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this,
   System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__CreateAssetButtons_29a3968
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646ddc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076fc0);
    FUN_028c25b8(PTR_DAT_06076fc8);
    FUN_028c25b8(PTR_DAT_06076fd0);
    FUN_028c25b8(PTR_DAT_06076fd8);
    FUN_028c25b8(PTR_DAT_06076f98);
    bRam000000000646ddc1 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons_29a277c
            (param_1,param_2);
  puVar1 = PTR_DAT_06076f98;
  lVar6 = *(long *)(param_1 + 0x60);
  if (lVar6 != 0) {
    lVar3 = *(long *)PTR_DAT_06076f98;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06076fc0;
    lVar7 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
    if (lVar7 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar3 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076fc8);
      System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06076fd8,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar4 = lVar7;
      thunk_FUN_028d9024(plVar4,lVar7);
    }
    lVar6 = System_Collections_Generic_List_object___Find_35b3e58(lVar6,lVar7,*(undefined8 *)puVar2)
    ;
    if (lVar6 != 0) {
      lVar6 = UnityEngine_Component__get_transform_58657bc(lVar6,0);
      if (lVar6 == 0) goto LAB_02aa3ab4;
      UnityEngine_Transform__SetAsFirstSibling_5875560(lVar6,0);
    }
  }
  lVar6 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
  if (lVar6 != 0) {
    if ((bRam000000000646f7ee & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060879e0,1,0);
      FUN_028c25b8(PTR_DAT_060879e8);
      FUN_028c25b8(PTR_DAT_060879f0);
      FUN_028c25b8(PTR_DAT_060879f8);
      bRam000000000646f7ee = 1;
    }
    puVar2 = PTR_DAT_060879e8;
    puVar1 = PTR_DAT_060879e0;
    uStack_48 = 0;
    uStack_40 = 0;
    lStack_38 = 0;
    if (*(long *)(lVar6 + 0x18) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,*(long *)(lVar6 + 0x18),*(undefined8 *)PTR_DAT_060879f8);
      while( true ) {
        uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_48,*(undefined8 *)puVar2);
        if ((uVar5 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_48,*(undefined8 *)puVar1);
          _Project_Scripts_Data_UserBadgesData__Save_2ca1368(lVar6,1);
          return;
        }
        if (lStack_38 == 0) break;
        *(undefined1 *)(lStack_38 + 0x18) = 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02aa3ab4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


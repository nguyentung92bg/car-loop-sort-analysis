/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$SortPoolObjects
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SortPoolObjects (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$SortPoolObjects
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SortPoolObjects
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SortPoolObjects_29a28f0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  puVar1 = PTR_DAT_06076ea0;
  if ((bRam000000000646ddb5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ea8);
    FUN_028c25b8(PTR_DAT_06076eb0);
    FUN_028c25b8(PTR_DAT_06076eb8);
    FUN_028c25b8(PTR_DAT_06076ec0);
    FUN_028c25b8(PTR_DAT_06076ec8);
    FUN_028c25b8(PTR_DAT_06076ed0);
    FUN_028c25b8(PTR_DAT_06076ea0);
    bRam000000000646ddb5 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if ((*(long *)(param_1 + 0x60) == 0) || (*(int *)(*(long *)(param_1 + 0x60) + 0x18) == 0)) {
    return;
  }
  lVar3 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if ((lVar3 != 0) && (lVar2 != 0)) {
    *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar3 + 0x18);
    thunk_FUN_028d9024();
    lVar3 = *(long *)(param_1 + 0x60);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076ea8);
    System_Comparison_object____ctor_459da58(uVar4,lVar2,*(undefined8 *)PTR_DAT_06076ed0,0);
    if (lVar3 != 0) {
      System_Collections_Generic_List_object___Sort_35b5444
                (lVar3,uVar4,*(undefined8 *)PTR_DAT_06076eb0);
      puVar1 = PTR_DAT_06076ec0;
      lVar2 = *(long *)(param_1 + 0x60);
      if (lVar2 != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(lVar2 + 0x18) <= iVar5) {
            return;
          }
          lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar2,iVar5,*(undefined8 *)puVar1);
          if ((lVar2 == 0) ||
             (lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0), lVar2 == 0)) break;
          UnityEngine_Transform__SetSiblingIndex_58755d8(lVar2,iVar5,0);
          lVar2 = *(long *)(param_1 + 0x60);
          iVar5 = iVar5 + 1;
        } while (lVar2 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


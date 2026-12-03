/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$CreateAssetButtons
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__CreateAssetButtons (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$CreateAssetButtons
   void 
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__CreateAssetButtons
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this,
   System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__CreateAssetButtons_29a2744
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons_29a277c();
  _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__SortPoolObjects_29a28f0
            (param_1);
  lVar4 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f797 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087488,1,1,0);
    FUN_028c25b8(PTR_DAT_06087490);
    FUN_028c25b8(PTR_DAT_06087498);
    FUN_028c25b8(PTR_DAT_060874a0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646f797 = 1;
  }
  puVar3 = PTR_DAT_06087490;
  puVar2 = PTR_DAT_06087488;
  puVar1 = PTR_DAT_06070fe0;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  auStack_38[0] = 0;
  if (*(long *)(lVar4 + 0x18) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(lVar4 + 0x18),*(undefined8 *)PTR_DAT_060874a0);
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_58,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_58,*(undefined8 *)puVar2);
        auStack_38[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(lVar4,1,1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x130);
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
        }
        return;
      }
      if (lStack_48 == 0) break;
      if (*(char *)(lStack_48 + 0x18) == '\0') {
        _Project_Scripts_Data_AvatarsData__SetAvatarAsSeen_2c98168
                  (lVar4,*(undefined8 *)(lStack_48 + 0x10),0,0);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


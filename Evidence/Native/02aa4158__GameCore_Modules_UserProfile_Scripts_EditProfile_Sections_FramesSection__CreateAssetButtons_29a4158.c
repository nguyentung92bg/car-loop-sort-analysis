/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$CreateAssetButtons
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__CreateAssetButtons (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$CreateAssetButtons
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__CreateAssetButtons
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this,
   System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__CreateAssetButtons_29a4158
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646ddc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077028);
    FUN_028c25b8(PTR_DAT_06077030);
    FUN_028c25b8(PTR_DAT_06077038);
    FUN_028c25b8(PTR_DAT_06077040);
    FUN_028c25b8(PTR_DAT_06077048);
    bRam000000000646ddc9 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons_29a277c
            (param_1,param_2);
  puVar2 = PTR_DAT_06077048;
  lVar5 = *(long *)(param_1 + 0x60);
  if (lVar5 != 0) {
    lVar3 = *(long *)PTR_DAT_06077048;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_06077028;
    lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar6 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      uVar7 = **(undefined8 **)(lVar3 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077030);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_06077040,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar4 = lVar6;
      thunk_FUN_028d9024(plVar4,lVar6);
    }
    lVar5 = System_Collections_Generic_List_object___Find_35b3e58(lVar5,lVar6,*(undefined8 *)puVar1)
    ;
    if (lVar5 != 0) {
      lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0);
      if (lVar5 != 0) {
        if (pcRam0000000006480da8 == (code *)0x0) {
          pcRam0000000006480da8 = (code *)FUN_028c257c(&UNK_012a6516);
        }
                    /* WARNING: Could not recover jumptable at 0x05975598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480da8)(lVar5);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


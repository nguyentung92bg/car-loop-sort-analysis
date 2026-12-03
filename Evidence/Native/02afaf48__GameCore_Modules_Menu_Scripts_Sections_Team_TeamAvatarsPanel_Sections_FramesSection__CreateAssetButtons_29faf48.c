/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$CreateAssetButtons
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__CreateAssetButtons (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this, System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$CreateAssetButtons
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__CreateAssetButtons
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this,
   System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__CreateAssetButtons_29faf48
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646e0e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079238);
    FUN_028c25b8(PTR_DAT_06079240);
    FUN_028c25b8(PTR_DAT_06079248);
    FUN_028c25b8(PTR_DAT_06079250);
    bRam000000000646e0e2 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons_29a277c
            (param_1,param_2,0);
  puVar2 = PTR_DAT_06079240;
  puVar1 = PTR_DAT_06079238;
  lVar4 = *(long *)(param_1 + 0x60);
  if (lVar4 != 0) {
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079248);
    System_Predicate_object____ctor_3873ed0(uVar3,param_1,*(undefined8 *)puVar1,0);
    lVar4 = System_Collections_Generic_List_object___Find_35b3e58(lVar4,uVar3,*(undefined8 *)puVar2)
    ;
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
      if (lVar4 != 0) {
        if (pcRam0000000006480da8 == (code *)0x0) {
          pcRam0000000006480da8 = (code *)FUN_028c257c(&UNK_012a6516);
        }
                    /* WARNING: Could not recover jumptable at 0x05975598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480da8)(lVar4);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


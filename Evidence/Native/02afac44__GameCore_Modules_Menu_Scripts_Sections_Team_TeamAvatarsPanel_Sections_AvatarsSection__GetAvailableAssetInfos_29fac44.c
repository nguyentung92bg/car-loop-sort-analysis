/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.AvatarsSection$$GetAvailableAssetInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__GetAvailableAssetInfos (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.AvatarsSection$$GetAvailableAssetInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__GetAvailableAssetInfos
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection_o* __this,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__GetAvailableAssetInfos_29fac44
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060791f0;
  if ((bRam000000000646e0dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060791f0);
    bRam000000000646e0dd = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


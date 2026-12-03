/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRectContent$$GetObject
_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent__GetObject (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent_o* __this, int32_t dataIndex, _Project_Scripts_Backend_Models_InboxItemInfo_o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRectContent$$GetObject
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent__GetObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent_o*
   __this, int32_t dataIndex, _Project_Scripts_Backend_Models_InboxItemInfo_o* data, int32_t
   direction, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent__GetObject_29f8aa8
          (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_060790b0;
  puVar1 = PTR_DAT_060790a8;
  if ((bRam000000000646e0c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060790a8);
    FUN_028c25b8(PTR_DAT_060790b0);
    bRam000000000646e0c4 = 1;
  }
  uVar3 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___GetObject_3864b58
                    (param_1,param_2,param_3,param_4,*(undefined8 *)puVar1);
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___StretchObjectRectTransform_3864dc0
            (param_1,uVar3,*(undefined8 *)puVar2);
  return uVar3;
}


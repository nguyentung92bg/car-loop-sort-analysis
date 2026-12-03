/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_FullScreenPanel
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_FullScreenPanel
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
               (void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646e791 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a3c0);
    bRam000000000646e791 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                    ();
  puVar1 = PTR_DAT_06070fe8;
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e72b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ca40,0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e72b = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)PTR_DAT_0607ca40;
  if (*(long *)(lVar4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096ec0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(lVar4 + 0x38) == 0) {
      FUN_028afdac(lVar4);
    }
  }
  if (*(char *)(lVar2 + 0x30) == '\0') {
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar3 == 0) goto LAB_032fbfbc;
    _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize_2d240ec(lVar3,0);
  }
  lVar3 = *(long *)(lVar2 + 0x20);
  uVar5 = **(undefined8 **)(lVar4 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = System_Type__GetTypeFromHandle_4ec1964(uVar5,0);
  if (lVar3 != 0) {
    uVar5 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                      (lVar3,uVar5,*(undefined8 *)PTR_DAT_06096ec0);
    uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel_2d247d8(lVar2,uVar5,0);
    lVar2 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    lVar2 = thunk_FUN_0287a254(uVar5,lVar2);
    lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar2,lVar4);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar4);
      }
    }
    return lVar3;
  }
LAB_032fbfbc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


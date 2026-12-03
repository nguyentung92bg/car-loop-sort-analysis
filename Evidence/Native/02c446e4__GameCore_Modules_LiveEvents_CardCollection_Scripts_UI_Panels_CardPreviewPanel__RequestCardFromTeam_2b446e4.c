/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$RequestCardFromTeam
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__RequestCardFromTeam (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$RequestCardFromTeam
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__RequestCardFromTeam
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__RequestCardFromTeam_2b446e4
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  if ((bRam000000000646eba7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06078ee0);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078ee8);
    FUN_028c25b8(PTR_DAT_06077fc0);
    FUN_028c25b8(PTR_DAT_06077fc8);
    FUN_028c25b8(PTR_DAT_06078f20);
    bRam000000000646eba7 = 1;
  }
  auStack_48[0] = 0;
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                             (param_1);
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    puVar1 = PTR_DAT_060727c8;
    if (iVar2 != 2) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__ShowEventEndedWarning_2b44acc
                ();
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnRequestUnavailable_2b436d4
                (param_1);
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x48);
    if ((lVar4 != 0) &&
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060727d8),
       lVar4 != 0)) {
      if (*(int *)(lVar4 + 0x24) == 2) {
        lVar4 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar4 == 0) {
          return;
        }
        puVar7 = (undefined8 *)PTR_DAT_06078f20;
        puVar8 = (undefined8 *)PTR_DAT_06078ee8;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          puVar7 = (undefined8 *)PTR_DAT_06078f20;
          puVar8 = (undefined8 *)PTR_DAT_06078ee8;
        }
LAB_02c44a08:
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*puVar7,*puVar8,0);
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),uVar6,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if ((uVar5 & 1) == 0) {
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if ((lVar4 != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
           lVar4 != 0)) {
          _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(auStack_40,lVar4,0);
          Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                    (auStack_40,*(undefined8 *)PTR_DAT_06078ee0);
          lVar4 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
          if (lVar4 == 0) {
            return;
          }
          puVar7 = (undefined8 *)PTR_DAT_06077fc8;
          puVar8 = (undefined8 *)PTR_DAT_06077fc0;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            puVar7 = (undefined8 *)PTR_DAT_06077fc8;
            puVar8 = (undefined8 *)PTR_DAT_06077fc0;
          }
          goto LAB_02c44a08;
        }
      }
      else {
        if (cRam000000000646e0a3 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a3 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
        if ((lVar4 != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
           lVar4 != 0)) {
          uVar5 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar4,0);
          if ((uVar5 & 1) != 0) {
            auStack_48[0] =
                 _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__RequestCardAsync_2b44b94
                           (param_1);
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
            return;
          }
          auVar9 = _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,0,0,0);
          Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar9._0_8_,auVar9._8_8_,0);
          (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
          if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
          if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
              (lVar4 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar4 != 0))
             && (lVar4 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                                   (lVar4,0), lVar4 != 0)) {
            _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSection_29dc028
                      (lVar4,4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


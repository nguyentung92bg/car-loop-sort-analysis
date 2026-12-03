/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$<CheckPanelClose>g__IsPointerOverContent|45_0
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel___CheckPanelClose_g__IsPointerOverContent_45_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$<CheckPanelClose>g__IsPointerOverContent|45_0
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel___CheckPanelClose_g__IsPointerOverContent_45_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel___CheckPanelClose_g__IsPointerOverContent_45_0_2b4cdd8
               (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  
  puVar1 = PTR_DAT_0606f240;
  if ((bRam000000000646ebf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240);
    FUN_028c25b8(PTR_DAT_0606f280);
    FUN_028c25b8(PTR_DAT_0606f248);
    FUN_028c25b8(PTR_DAT_0606f278);
    FUN_028c25b8(PTR_DAT_0606f258);
    bRam000000000646ebf5 = 1;
  }
  puVar2 = PTR_DAT_0606f258;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  UnityEngine_EventSystems_PointerEventData___ctor_5adc734(lVar4,uVar3,0);
  uVar7 = UnityEngine_Input__get_mousePosition_58c2464(0);
  puVar1 = PTR_DAT_0606f278;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x104) = uVar7;
    *(undefined4 *)(lVar4 + 0x108) = param_2;
    puVar2 = PTR_DAT_0606f280;
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Collections_Generic_List_RaycastResult____ctor_35ca5a4(lVar5,*(undefined8 *)puVar2);
    plVar6 = *(long **)(param_3 + 0x98);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x248))(plVar6,lVar4,lVar5,*(undefined8 *)(*plVar6 + 0x250));
      if (lVar5 != 0) {
        return 0 < *(int *)(lVar5 + 0x18);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


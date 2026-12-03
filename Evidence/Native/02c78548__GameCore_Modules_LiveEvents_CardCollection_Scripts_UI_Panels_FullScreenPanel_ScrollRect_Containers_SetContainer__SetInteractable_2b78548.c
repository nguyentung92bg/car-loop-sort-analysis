/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetInteractable
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetInteractable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetInteractable
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetInteractable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, bool isInteractable, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetInteractable_2b78548
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_060e5660;
  plVar3 = *(long **)(param_1 + 0x78);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006484227 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240,param_2 & 1,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060e5660);
    bRam0000000006484227 = 1;
  }
  uVar4 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                    (plVar3 + 0x1b,param_2 & 1,*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_0606f240;
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((char)plVar3[0x1b] == '\0') {
    if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
    puVar1 = PTR_DAT_0606d8f8;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
      if (lVar6 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = *(undefined8 *)(lVar6 + 0x40);
      uVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar3,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar8,uVar5,0);
      if ((uVar4 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
        if (lVar6 == 0) goto LAB_05bce0b4;
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar6,0,0);
      }
    }
  }
  uVar4 = (**(code **)(*plVar3 + 0x2b8))(plVar3,*(undefined8 *)(*plVar3 + 0x2c0));
  if ((uVar4 & 1) == 0) {
    uVar7 = 4;
  }
  else if (*(char *)((long)plVar3 + 0xf1) == '\0') {
    if (*(char *)((long)plVar3 + 0xf2) == '\0') {
      uVar7 = (undefined1)plVar3[0x1e];
    }
    else {
      uVar7 = 3;
    }
  }
  else {
    uVar7 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x2d8))(plVar3,uVar7,0,*(undefined8 *)(*plVar3 + 0x2e0));
  return;
}


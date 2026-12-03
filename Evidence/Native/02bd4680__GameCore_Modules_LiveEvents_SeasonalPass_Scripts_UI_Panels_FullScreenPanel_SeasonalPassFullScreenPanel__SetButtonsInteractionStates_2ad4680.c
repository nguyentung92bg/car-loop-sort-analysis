/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$SetButtonsInteractionStates
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__SetButtonsInteractionStates (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, bool state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$SetButtonsInteractionStates
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__SetButtonsInteractionStates
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, bool state, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__SetButtonsInteractionStates_2ad4680
               (long param_1,uint param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined1 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  if ((bRam000000000646e7e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cfc8);
    FUN_028c25b8(PTR_DAT_0607cfd0);
    FUN_028c25b8(PTR_DAT_0607cfd8);
    FUN_028c25b8(PTR_DAT_0607cfe0);
    FUN_028c25b8(PTR_DAT_0607cfe8);
    bRam000000000646e7e7 = 1;
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x68),param_2 & 1,0);
    puVar3 = PTR_DAT_0607cfe8;
    if (*(long *)(param_1 + 0x38) != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x38),param_2 & 1,0);
      lVar4 = *(long *)puVar3;
      lVar8 = *(long *)(param_1 + 0x78);
      if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02bd4728 to 02cd4807 has its CatchHandler @ 02bd4728
                       catch() { ... } // from try @ 02bd4728 with catch @ 02bd4728
                       catch() { ... } // from try @ 02bd48a0 with catch @ 02bd4728
                       catch() { ... } // from try @ 02bd48cc with catch @ 02bd4728
                       catch() { ... } // from try @ 02bd48fc with catch @ 02bd4728
                       catch() { ... } // from try @ 02bd4930 with catch @ 02bd4728 */
        FUN_028c272c();
        lVar4 = *(long *)puVar3;
      }
      lVar10 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
      if (lVar10 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar3;
        }
        uVar11 = **(undefined8 **)(lVar4 + 0xb8);
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607cfd0);
        System_Predicate_object____ctor_3873ed0(lVar10,uVar11,*(undefined8 *)PTR_DAT_0607cfe0,0);
        plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        *plVar5 = lVar10;
        thunk_FUN_028d9024(plVar5,lVar10);
      }
      if ((lVar8 != 0) &&
         (plVar5 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                     (lVar8,lVar10,*(undefined8 *)PTR_DAT_0607cfc8),
         puVar3 = PTR_DAT_060e5660, plVar5 != (long *)0x0)) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_0607cfd8 + 0x130);
        if ((*(byte *)(*plVar5 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607cfd8
           )) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        plVar5 = (long *)plVar5[0xf];
        if (plVar5 != (long *)0x0) {
          if ((bRam0000000006484227 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606f240,param_2 & 1,0);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_060e5660);
            bRam0000000006484227 = 1;
          }
          uVar6 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                            (plVar5 + 0x1b,param_2 & 1,*(undefined8 *)puVar3);
          puVar3 = PTR_DAT_0606f240;
          if ((uVar6 & 1) == 0) {
            return;
          }
          if ((char)plVar5[0x1b] == '\0') {
            if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
            puVar2 = PTR_DAT_0606d8f8;
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
            }
            uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
            if ((uVar6 & 1) != 0) {
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
              if (lVar4 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar9 = *(undefined8 *)(lVar4 + 0x40);
              uVar11 = UnityEngine_Component__get_gameObject_58657f8(plVar5,0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar6 = UnityEngine_Object__op_Equality_58695f4(uVar9,uVar11,0);
              if ((uVar6 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                if (lVar4 == 0) goto LAB_05bce0b4;
                UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar4,0,0);
              }
            }
          }
          uVar6 = (**(code **)(*plVar5 + 0x2b8))(plVar5,*(undefined8 *)(*plVar5 + 0x2c0));
          if ((uVar6 & 1) == 0) {
            uVar7 = 4;
          }
          else if (*(char *)((long)plVar5 + 0xf1) == '\0') {
            if (*(char *)((long)plVar5 + 0xf2) == '\0') {
              uVar7 = (undefined1)plVar5[0x1e];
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
          (**(code **)(*plVar5 + 0x2d8))(plVar5,uVar7,0,*(undefined8 *)(*plVar5 + 0x2e0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bd4808 to 02cd480f has its CatchHandler @ 02bd48e8 */
  FUN_028c284c();
}


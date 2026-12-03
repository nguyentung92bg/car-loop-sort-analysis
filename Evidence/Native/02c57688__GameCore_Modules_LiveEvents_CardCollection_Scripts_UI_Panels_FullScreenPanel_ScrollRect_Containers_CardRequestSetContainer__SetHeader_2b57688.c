/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$SetHeader
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetHeader (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$SetHeader
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetHeader
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetHeader_2b57688
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam000000000646ec4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646ec4a = 1;
  }
  puVar3 = PTR_DAT_060711c8;
  puVar2 = PTR_DAT_0606e950;
  puVar1 = PTR_DAT_0606da70;
  if ((((*(long *)(param_1 + 0x28) != 0) &&
       (lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 0x10), lVar8 != 0)) &&
      (*(long *)(lVar8 + 0x38) != 0)) &&
     (lVar4 = *(long *)(*(long *)(lVar8 + 0x38) + 0x18), lVar4 != 0)) {
    uVar9 = *(undefined8 *)(param_1 + 0x38);
    uVar5 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(lVar4,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar5,0,0);
    uVar5 = *(undefined8 *)(param_1 + 0x40);
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
    uStack_44 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                          (lVar8,0);
    lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_44);
    if (plVar6 != (long *)0x0) {
      if ((lVar4 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
LAB_02c578bc:
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      puVar1 = PTR_DAT_060727b8;
      if ((int)plVar6[3] != 0) {
        plVar6[4] = lVar4;
        thunk_FUN_028d9024(plVar6 + 4,lVar4);
        lVar4 = *(long *)puVar1;
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar4 == 0) goto LAB_02c578bc;
          lVar4 = *(long *)puVar1;
        }
        if (1 < *(uint *)(plVar6 + 3)) {
          plVar6[5] = lVar4;
          thunk_FUN_028d9024();
          if (*(long *)(lVar8 + 0x18) == 0) goto LAB_02c578b4;
          uStack_48 = *(undefined4 *)(*(long *)(lVar8 + 0x18) + 0x18);
          lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
          if ((lVar4 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0))
          goto LAB_02c578bc;
          if (2 < *(uint *)(plVar6 + 3)) {
            plVar6[6] = lVar4;
            thunk_FUN_028d9024(plVar6 + 6,lVar4);
            uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar6,0);
            _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar9,0,0);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetReward_2b578c8
                      (param_1,lVar8);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetStylizedComponents_2b579e0
                      (param_1,*(undefined8 *)(lVar8 + 0x38));
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02c578b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


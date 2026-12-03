/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* combinedSets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o*
   combinedSets, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize_2b7656c
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  undefined8 unaff_x30;
  
  *(undefined8 *)(param_1 + 0x28) = param_2;
  thunk_FUN_028d9024();
  if ((bRam000000000646ed4e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080060);
    FUN_028c25b8(PTR_DAT_06080068);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0607f4d0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ed4e = 1;
  }
  lVar8 = *(long *)(param_1 + 0x50);
  if (lVar8 != 0) {
    iVar12 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (0 < iVar12) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar12,0);
    }
    puVar5 = PTR_DAT_06080060;
    puVar4 = PTR_DAT_0607f4d0;
    puVar3 = PTR_DAT_06074248;
    puVar2 = PTR_DAT_06071438;
    lVar8 = *(long *)(param_1 + 0x28);
    if (lVar8 != 0) {
      iVar12 = 0;
      while (*(long *)(lVar8 + 0x18) != 0) {
        if (*(int *)(*(long *)(lVar8 + 0x18) + 0x18) <= iVar12) {
          return;
        }
        if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
           (lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                              (**(long **)(*(long *)puVar2 + 0xb8),0x56f,
                               *(undefined8 *)(param_1 + 0x38),0,0,0,0,*(undefined8 *)puVar4,
                               unaff_x30), lVar8 == 0)) break;
        lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__get_RectTransform_2b76784
                          ();
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer___CreateSetContainers_g__GetAnchoredPosition_25_0_2b767e8
                  (param_1,iVar12,lVar8);
        if (lVar6 == 0) break;
        UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar6,0);
        if ((*(long *)(param_1 + 0x28) == 0) ||
           (lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar6 == 0)) break;
        uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar12,*(undefined8 *)puVar3);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize_2b768b0
                  (lVar8,uVar7,1,1);
        lVar6 = *(long *)(param_1 + 0x50);
        if (lVar6 == 0) break;
        lVar9 = *(long *)(lVar6 + 0x10);
        lVar11 = *(long *)puVar5;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar9 == 0) break;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          plVar10 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
          *plVar10 = lVar8;
          thunk_FUN_028d9024(plVar10,lVar8);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar6,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
          ;
        }
        lVar8 = *(long *)(param_1 + 0x28);
        iVar12 = iVar12 + 1;
        if (lVar8 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


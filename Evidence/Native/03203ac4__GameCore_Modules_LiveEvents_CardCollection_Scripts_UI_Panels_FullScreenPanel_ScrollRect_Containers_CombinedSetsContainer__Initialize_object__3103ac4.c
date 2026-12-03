/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_3103AC4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_3103AC4* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__Initialize_object__3103ac4
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  undefined8 unaff_x30;
  
  if ((bRam0000000006471399 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e710);
    bRam0000000006471399 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607e710 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607e710))
    {
      *(long *)(param_1 + 0x28) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x28),param_3,0);
      if ((bRam000000000646ed4e & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06080060);
        FUN_028c25b8(PTR_DAT_06080068);
        FUN_028c25b8(PTR_DAT_06074240);
        FUN_028c25b8(PTR_DAT_06074248);
        FUN_028c25b8(PTR_DAT_0607f4d0);
        FUN_028c25b8(PTR_DAT_06071438);
        bRam000000000646ed4e = 1;
      }
      lVar9 = *(long *)(param_1 + 0x50);
      if (lVar9 != 0) {
        iVar13 = *(int *)(lVar9 + 0x18);
        *(undefined4 *)(lVar9 + 0x18) = 0;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (0 < iVar13) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar9 + 0x10),0,iVar13,0);
        }
        puVar6 = PTR_DAT_06080060;
        puVar5 = PTR_DAT_0607f4d0;
        puVar4 = PTR_DAT_06074248;
        puVar3 = PTR_DAT_06071438;
        lVar9 = *(long *)(param_1 + 0x28);
        if (lVar9 != 0) {
          iVar13 = 0;
          while (*(long *)(lVar9 + 0x18) != 0) {
            if (*(int *)(*(long *)(lVar9 + 0x18) + 0x18) <= iVar13) {
              return;
            }
            if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
               (lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                  (**(long **)(*(long *)puVar3 + 0xb8),0x56f,
                                   *(undefined8 *)(param_1 + 0x38),0,0,0,0,*(undefined8 *)puVar5,
                                   unaff_x30), lVar9 == 0)) break;
            lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__get_RectTransform_2b76784
                              ();
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer___CreateSetContainers_g__GetAnchoredPosition_25_0_2b767e8
                      (param_1,iVar13,lVar9);
            if (lVar7 == 0) break;
            UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar7,0);
            if ((*(long *)(param_1 + 0x28) == 0) ||
               (lVar7 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar7 == 0)) break;
            uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar7,iVar13,*(undefined8 *)puVar4);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize_2b768b0
                      (lVar9,uVar8,1,1);
            lVar7 = *(long *)(param_1 + 0x50);
            if (lVar7 == 0) break;
            lVar10 = *(long *)(lVar7 + 0x10);
            lVar12 = *(long *)puVar6;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar10 == 0) break;
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              plVar11 = (long *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
              *plVar11 = lVar9;
              thunk_FUN_028d9024(plVar11,lVar9);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = *(long *)(param_1 + 0x28);
            iVar13 = iVar13 + 1;
            if (lVar9 == 0) break;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


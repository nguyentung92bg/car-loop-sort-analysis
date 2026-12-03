/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetButton
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetButton (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetButton
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetButton
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetButton_2b4436c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  if ((bRam000000000646eba6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f110);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eba6 = 1;
  }
  if (*(long *)(param_1 + 0x88) == 0) goto LAB_02c445d4;
  uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsRequestable_2b7991c
                    (*(long *)(param_1 + 0x88),0);
  if ((uVar5 & 1) == 0) {
    bVar3 = false;
  }
  else {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                               (param_1);
    if (plVar6 == (long *)0x0) goto LAB_02c445d4;
    iVar4 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
    bVar3 = iVar4 == 2;
  }
  if ((*(long *)(param_1 + 0x38) == 0) ||
     (lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar7 == 0
     )) goto LAB_02c445d4;
  UnityEngine_GameObject__SetActive_5868b78(lVar7,bVar3,0);
  if (bVar3 == false) {
    return;
  }
  lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
                    (param_1);
  if (lVar7 == 0) goto LAB_02c445d4;
  uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
                    (lVar7,0);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar5 & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x38);
LAB_02c444dc:
    puVar2 = PTR_DAT_060727c8;
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x48);
    if ((lVar9 == 0) ||
       (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)PTR_DAT_060727d8),
       lVar9 == 0)) goto LAB_02c445d4;
    bVar3 = *(int *)(lVar9 + 0x24) == 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if ((lVar7 == 0) ||
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
       lVar7 == 0)) goto LAB_02c445d4;
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar7,0);
    lVar7 = *(long *)(param_1 + 0x38);
    if ((uVar5 & 1) != 0) goto LAB_02c444dc;
    bVar3 = true;
  }
  if (lVar7 != 0) {
    _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958(lVar7,bVar3,0);
    if ((*(long *)(param_1 + 0x38) != 0) &&
       (lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100), lVar7 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar8,param_1,*(undefined8 *)PTR_DAT_0607f110,0);
        if (lVar7 != 0) {
          uVar8 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar8,uVar8,0);
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar8,0);
            bRam000000000648113c = 1;
          }
          lVar9 = *(long *)(lVar7 + 0x18);
          if (lVar9 != 0) {
            lVar10 = *(long *)(lVar9 + 0x10);
            lVar12 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar9 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = uVar8;
                thunk_FUN_028d9024(puVar11,uVar8);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar9,uVar8,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar7 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02c445d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$SetContent
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__SetContent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$SetContent
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__SetContent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__SetContent_2b45e78
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646ebb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06079a20);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ebb3 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x48);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060727d8),
     lVar4 != 0)) {
    lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__PeekReceivedCardToShow_2ca65d4
                      (lVar4,0);
    if (lVar4 == 0) {
      return;
    }
    lVar9 = *(long *)(param_1 + 0x78);
    if (lVar9 != 0) {
      lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      lVar5 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
      puVar2 = PTR_DAT_06070a98;
      if (lVar5 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar5,0);
        uStack_50 = 0;
        uStack_48 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)puVar2);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uStack_60 = 0;
        uStack_58 = 0;
        System_Nullable_Vector3____ctor_37dc328
                  (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                   *(undefined4 *)(lVar5 + 0x14),&uStack_60,*(undefined8 *)puVar2);
        if (lVar11 != 0) {
          lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar11,0x571,lVar9,uStack_50,uStack_48,uStack_60,uStack_58,
                             *(undefined8 *)PTR_DAT_06079a20);
          plVar10 = (long *)(param_1 + 0xa0);
          *plVar10 = lVar9;
          thunk_FUN_028d9024(plVar10,lVar9);
          if (*plVar10 != 0) {
                    /* try { // try from 02c46040 to 02d46197 has its CatchHandler @ 02c46040
                       catch() { ... } // from try @ 02c46040 with catch @ 02c46040
                       catch() { ... } // from try @ 02c46348 with catch @ 02c46040
                       catch() { ... } // from try @ 02c463c0 with catch @ 02c46040
                       catch() { ... } // from try @ 02c46440 with catch @ 02c46040
                       catch() { ... } // from try @ 02c46480 with catch @ 02c46040 */
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize_2b43fc8
                      (*plVar10,*(undefined8 *)(lVar4 + 0x10),0,0,0);
            lVar9 = *(long *)(param_1 + 0xa8);
            if (lVar9 != 0) {
              uVar7 = *(undefined8 *)(param_1 + 0xa0);
              lVar5 = *(long *)(lVar9 + 0x10);
              lVar11 = *(long *)PTR_DAT_06076c00;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar5 != 0) {
                uVar1 = *(uint *)(lVar9 + 0x18);
                if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                  *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                  puVar8 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar8 = uVar7;
                  thunk_FUN_028d9024(puVar8);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar9,uVar7,
                             *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                if ((*plVar10 != 0) && (lVar9 = *(long *)(*plVar10 + 0xd8), lVar9 != 0)) {
                  UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar9,0,0);
                  uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderPassType_2b46174
                                    (param_1,lVar4);
                  lVar9 = *(long *)(param_1 + 0x88);
                  uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderAvatar_2b461ac
                                    (param_1,lVar4);
                  uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderBadge_2b461d8
                                    (param_1,lVar4);
                  if (lVar9 != 0) {
                    _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
                              (lVar9,uVar7,uVar3,uVar6,0,0);
                    lVar9 = *(long *)(param_1 + 0x90);
                    uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__GetSenderName_2b46220
                                      (param_1,lVar4);
                    if (lVar9 != 0) {
                      _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                                (lVar9,uVar7,uVar3,0,0,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


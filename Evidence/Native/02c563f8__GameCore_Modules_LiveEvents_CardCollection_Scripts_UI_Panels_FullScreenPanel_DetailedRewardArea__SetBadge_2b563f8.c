/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetBadge
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBadge (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetBadge
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBadge
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBadge_2b563f8
               (long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646ec3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607f658);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607f488);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607f660);
    FUN_028c25b8(PTR_DAT_0607ef68);
    bRam000000000646ec3a = 1;
  }
  plVar6 = (long *)(param_1 + 0x40);
  if (*plVar6 != 0) {
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*plVar6,1,0);
  }
  *plVar6 = 0;
  thunk_FUN_028d9024(plVar6,0);
  puVar1 = PTR_DAT_0607ef68;
  if (param_2 != 0) {
    lVar7 = *(long *)(param_2 + 0x18);
    lVar3 = *(long *)PTR_DAT_0607ef68;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      uVar9 = **(undefined8 **)(lVar3 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
      System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_0607f660,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      *plVar4 = lVar8;
      thunk_FUN_028d9024(plVar4,lVar8);
    }
    if (lVar7 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,lVar8,*(undefined8 *)PTR_DAT_06076620);
      if ((lVar3 == 0) || (plVar4 = *(long **)(lVar3 + 0x20), plVar4 == (long *)0x0)) {
        uVar9 = 0;
      }
      else {
        uVar9 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
      }
      uVar2 = System_String__IsNullOrEmpty_4d38190(uVar9,0);
      if (*(long *)(param_1 + 0x38) != 0) {
        _GameCore_Scripts_UI_ShineEffect__SetActive_2d1bdc0
                  (*(long *)(param_1 + 0x38),~uVar2 & 1,1,0);
        if ((uVar2 & 1) != 0) {
          return;
        }
        lVar3 = *(long *)(param_1 + 0x28);
        if (lVar3 != 0) {
          lVar7 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
          UnityEngine_Transform__get_position_5873c08(lVar3,0);
          uStack_50 = 0;
          uStack_48 = 0;
          System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)PTR_DAT_06070a98);
          if (lVar7 != 0) {
            lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                              (lVar7,0x4c4,lVar3,uStack_50,uStack_48,0,0,
                               *(undefined8 *)PTR_DAT_0607f488);
            *plVar6 = lVar3;
            thunk_FUN_028d9024(plVar6,lVar3);
            if (*plVar6 != 0) {
              plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(*plVar6,0);
              if ((*(long *)(param_1 + 0x28) != 0) &&
                 (UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x28),0),
                 plVar4 != (long *)0x0)) {
                if (*plVar4 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2bcc(plVar4);
                }
                UnityEngine_RectTransform__set_sizeDelta_5872f2c(plVar4,0);
                plVar6 = (long *)*plVar6;
                uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                System_Action___ctor_4e298ac(uVar5,0,*(undefined8 *)PTR_DAT_0607f658,0);
                if (plVar6 != (long *)0x0) {
                  (**(code **)(*plVar6 + 0x1f8))
                            (plVar6,uVar9,uVar5,*(undefined8 *)(*plVar6 + 0x200));
                  return;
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


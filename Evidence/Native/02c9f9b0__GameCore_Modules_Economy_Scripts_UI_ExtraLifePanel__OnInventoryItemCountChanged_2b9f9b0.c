/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnInventoryItemCountChanged
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnInventoryItemCountChanged (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$OnInventoryItemCountChanged
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnInventoryItemCountChanged
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__OnInventoryItemCountChanged_2b9f9b0
               (long param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined4 uStack_54;
  
  puVar6 = PTR_DAT_06072490;
  if (param_2 != 1) {
    return;
  }
  if ((bRam000000000646eed3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080ee8);
    FUN_028c25b8(PTR_DAT_06080ef0);
    FUN_028c25b8(PTR_DAT_06080ef8);
    FUN_028c25b8(PTR_DAT_06080f00);
    FUN_028c25b8(PTR_DAT_06080f08);
    FUN_028c25b8(PTR_DAT_06080f10);
    FUN_028c25b8(PTR_DAT_06080f18);
    FUN_028c25b8(PTR_DAT_06080f20);
    FUN_028c25b8(PTR_DAT_06080f28);
    FUN_028c25b8(PTR_DAT_06080f30);
    FUN_028c25b8(PTR_DAT_06080f38);
    FUN_028c25b8(PTR_DAT_06080f40);
    FUN_028c25b8(PTR_DAT_06080f48);
    FUN_028c25b8(PTR_DAT_060809f8);
    bRam000000000646eed3 = 1;
  }
  uStack_54 = 0;
  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
  if (lVar12 == 0) goto LAB_02c9fef8;
  uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24()
  ;
  if ((uVar13 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
    if (lVar12 == 0) goto LAB_02c9fef8;
    uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                      ();
    uVar9 = ~uVar9 & 1;
  }
  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
  puVar5 = PTR_DAT_060711c8;
  if (lVar12 == 0) goto LAB_02c9fef8;
  uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                     ();
  lVar12 = *(long *)(param_1 + 0x60);
  if ((uVar13 & 1) == 0) {
    if (lVar12 != 0) {
      if (uVar9 == 0) {
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar17 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                           (*(undefined8 *)PTR_DAT_06080f40,0,0);
      }
      else {
        uStack_54 = _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_CurrentLifeCount_2b9e18c
                              ();
        uVar17 = System_Int32__ToString_4eb01e8(&uStack_54,0);
      }
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      goto LAB_02c9fbb8;
    }
  }
  else if (lVar12 != 0) {
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar17 = 0;
LAB_02c9fbb8:
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar12,uVar17,0,0);
  }
  iVar10 = _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_CurrentLifeCount_2b9e18c();
  if (iVar10 == 0) {
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
    if (lVar12 == 0) goto LAB_02c9fef8;
    uVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                       ();
    uVar11 = ~uVar11 & 1;
  }
  else {
    uVar11 = 0;
  }
  puVar19 = (undefined8 *)PTR_DAT_06080f30;
  puVar18 = (undefined8 *)PTR_DAT_06080f18;
  puVar8 = PTR_DAT_06080f00;
  puVar7 = PTR_DAT_06080ef8;
  uVar17 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (uVar9 == 0) {
    puVar19 = (undefined8 *)puVar7;
    puVar18 = (undefined8 *)puVar8;
  }
  uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar18,*puVar19,0);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar17,uVar14,0,0);
  if (*(long *)(param_1 + 0x68) != 0) {
    TMPro_TMP_Text__set_enableWordWrapping_577f34c(*(long *)(param_1 + 0x68),uVar9 == 0,0);
    plVar15 = *(long **)(param_1 + 0x68);
    if (uVar11 == 0) {
      puVar1 = (undefined4 *)(param_1 + 0xb8);
      puVar2 = (undefined4 *)(param_1 + 0xbc);
      puVar3 = (undefined4 *)(param_1 + 0xc0);
      puVar4 = (undefined4 *)(param_1 + 0xc4);
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      puVar2 = (undefined4 *)(param_1 + 0xac);
      puVar3 = (undefined4 *)(param_1 + 0xb0);
      puVar4 = (undefined4 *)(param_1 + 0xb4);
    }
    if (plVar15 != (long *)0x0) {
      (**(code **)(*plVar15 + 0x2a8))
                (*puVar1,*puVar2,*puVar3,*puVar4,plVar15,*(undefined8 *)(*plVar15 + 0x2b0));
      if ((*(long *)(param_1 + 0xa0) != 0) &&
         (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0),
         lVar12 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar11,0);
        lVar12 = *(long *)(param_1 + 0x88);
        if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar16 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                           ();
        if ((lVar16 != 0) &&
           (uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                               (), lVar12 != 0)) {
          lVar16 = 0x98;
          if ((uVar13 & 1) == 0) {
            lVar16 = 0x90;
          }
          UnityEngine_UI_Image__set_sprite_5953204(lVar12,*(undefined8 *)(param_1 + lVar16),0);
          puVar7 = PTR_DAT_06080f28;
          puVar6 = PTR_DAT_06080f20;
          puVar18 = (undefined8 *)PTR_DAT_06080f08;
          puVar19 = (undefined8 *)PTR_DAT_060809f8;
          uVar17 = *(undefined8 *)(param_1 + 0x48);
          if (uVar9 == 0) {
            puVar18 = (undefined8 *)PTR_DAT_06080f38;
            puVar19 = (undefined8 *)PTR_DAT_06080ee8;
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
              puVar18 = (undefined8 *)PTR_DAT_06080f38;
              puVar19 = (undefined8 *)PTR_DAT_06080ee8;
            }
          }
          else {
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (uVar11 == 0) {
              puVar18 = (undefined8 *)puVar7;
              puVar19 = (undefined8 *)puVar6;
            }
          }
          uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                             (*puVar19,*puVar18,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          puVar7 = PTR_DAT_06080f48;
          puVar19 = (undefined8 *)PTR_DAT_06080f10;
          puVar6 = PTR_DAT_06080ef0;
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar17,uVar14,0,0);
          uVar17 = *(undefined8 *)(param_1 + 0x70);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (uVar9 == 0) {
            puVar19 = (undefined8 *)puVar7;
          }
          uVar14 = 0;
          if (uVar9 == 0) {
            uVar14 = *(undefined8 *)puVar6;
          }
          uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                             (*puVar19,uVar14,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar17,uVar14,0,0);
          if (*(long *)(param_1 + 0x78) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x78),uVar9,0);
            if (*(long *)(param_1 + 0x80) != 0) {
              UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x80),uVar9,0);
              if ((*(long *)(param_1 + 0x50) != 0) &&
                 (lVar12 = UnityEngine_Component__get_gameObject_58657f8
                                     (*(long *)(param_1 + 0x50),0), lVar12 != 0)) {
                UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar9,0);
                if ((*(long *)(param_1 + 0x58) != 0) &&
                   (((lVar12 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x58),0),
                     lVar12 != 0 &&
                     (lVar12 = UnityEngine_Transform__get_parent_5873b00(lVar12,0), lVar12 != 0)) &&
                    (lVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0), lVar12 != 0))
                   )) {
                  UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar9,0);
                  _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__CheckButtons_2b9ed30(param_1)
                  ;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02c9fef8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$UpdateVisuals
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__UpdateVisuals (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$UpdateVisuals
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__UpdateVisuals
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__UpdateVisuals_2b9f9c0(long param_1)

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
                    /* try { // try from 02c9f9cc to 02d9f9db has its CatchHandler @ 02c9f9f4 */
                    /* try { // try from 02c9f9dc to 02d9f9fb has its CatchHandler @ 02c9fa04 */
                    /* catch() { ... } // from try @ 02c9f8a4 with catch @ 02c9f9e4 */
  if ((bRam000000000646eed3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c9f8e8 with catch @ 02c9f9f4
                       catch() { ... } // from try @ 02c9f9cc with catch @ 02c9f9f4 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c9f9fc to 02d9fa07 has its CatchHandler @ 02c9f024 */
                    /* catch() { ... } // from try @ 02c9f8c8 with catch @ 02c9fa04
                       catch() { ... } // from try @ 02c9f9dc with catch @ 02c9fa04 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080ee8);
                    /* try { // try from 02c9fa14 to 02d9fa7f has its CatchHandler @ 02c9fa14
                       catch() { ... } // from try @ 02c9fa14 with catch @ 02c9fa14
                       catch() { ... } // from try @ 02c9fc60 with catch @ 02c9fa14
                       catch() { ... } // from try @ 02c9fcd4 with catch @ 02c9fa14
                       catch() { ... } // from try @ 02c9fd2c with catch @ 02c9fa14
                       catch() { ... } // from try @ 02c9fd7c with catch @ 02c9fa14 */
    FUN_028c25b8(PTR_DAT_06080ef0);
    FUN_028c25b8(PTR_DAT_06080ef8);
    FUN_028c25b8(PTR_DAT_06080f00);
    FUN_028c25b8(PTR_DAT_06080f08);
    FUN_028c25b8(PTR_DAT_06080f10);
    FUN_028c25b8(PTR_DAT_06080f18);
    FUN_028c25b8(PTR_DAT_06080f20);
    FUN_028c25b8(PTR_DAT_06080f28);
    FUN_028c25b8(PTR_DAT_06080f30);
                    /* try { // try from 02c9fa80 to 02d9fa83 has its CatchHandler @ 02c9fcdc */
                    /* try { // try from 02c9fa84 to 02d9fa9f has its CatchHandler @ 02c9fce4 */
    FUN_028c25b8(PTR_DAT_06080f38);
    FUN_028c25b8(PTR_DAT_06080f40);
    FUN_028c25b8(PTR_DAT_06080f48);
                    /* try { // try from 02c9faa4 to 02d9faaf has its CatchHandler @ 02c9fce0 */
    FUN_028c25b8(PTR_DAT_060809f8);
    bRam000000000646eed3 = 1;
  }
  uStack_54 = 0;
                    /* try { // try from 02c9fac4 to 02d9fb8f has its CatchHandler @ 02c9fcf4 */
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
                    /* try { // try from 02c9fba0 to 02d9fc27 has its CatchHandler @ 02c9fcf0 */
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
                    /* try { // try from 02c9fc34 to 02d9fc3f has its CatchHandler @ 02c9fcf8 */
  uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar18,*puVar19,0);
                    /* try { // try from 02c9fc48 to 02d9fc5f has its CatchHandler @ 02c9fcfc */
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
                    /* try { // try from 02c9fc60 to 02d9fc9b has its CatchHandler @ 02c9fa14 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar17,uVar14,0,0);
  if (*(long *)(param_1 + 0x68) != 0) {
    TMPro_TMP_Text__set_enableWordWrapping_577f34c(*(long *)(param_1 + 0x68),uVar9 == 0,0);
    plVar15 = *(long **)(param_1 + 0x68);
    if (uVar11 == 0) {
      puVar1 = (undefined4 *)(param_1 + 0xb8);
      puVar2 = (undefined4 *)(param_1 + 0xbc);
                    /* try { // try from 02c9fcb4 to 02d9fcbf has its CatchHandler @ 02c9fcd4 */
      puVar3 = (undefined4 *)(param_1 + 0xc0);
      puVar4 = (undefined4 *)(param_1 + 0xc4);
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      puVar2 = (undefined4 *)(param_1 + 0xac);
                    /* try { // try from 02c9fc9c to 02d9fca3 has its CatchHandler @ 02c9fcd8 */
      puVar3 = (undefined4 *)(param_1 + 0xb0);
      puVar4 = (undefined4 *)(param_1 + 0xb4);
    }
    if (plVar15 != (long *)0x0) {
                    /* try { // try from 02c9fcc4 to 02d9fcc7 has its CatchHandler @ 02c9fcec */
                    /* try { // try from 02c9fcc8 to 02d9fccb has its CatchHandler @ 02c9fcf8 */
                    /* try { // try from 02c9fccc to 02d9fccf has its CatchHandler @ 02c9fce8 */
                    /* try { // try from 02c9fcd0 to 02d9fcd3 has its CatchHandler @ 02c9fcfc */
                    /* catch() { ... } // from try @ 02c9fcb4 with catch @ 02c9fcd4
                       try { // try from 02c9fcd4 to 02d9fd13 has its CatchHandler @ 02c9fa14 */
                    /* catch() { ... } // from try @ 02c9fc9c with catch @ 02c9fcd8 */
                    /* catch() { ... } // from try @ 02c9fa80 with catch @ 02c9fcdc */
      (**(code **)(*plVar15 + 0x2a8))
                (*puVar1,*puVar2,*puVar3,*puVar4,plVar15,*(undefined8 *)(*plVar15 + 0x2b0));
                    /* catch() { ... } // from try @ 02c9faa4 with catch @ 02c9fce0 */
                    /* catch() { ... } // from try @ 02c9fa84 with catch @ 02c9fce4 */
                    /* catch() { ... } // from try @ 02c9fccc with catch @ 02c9fce8 */
                    /* catch() { ... } // from try @ 02c9fcc4 with catch @ 02c9fcec */
                    /* catch() { ... } // from try @ 02c9fba0 with catch @ 02c9fcf0 */
      if ((*(long *)(param_1 + 0xa0) != 0) &&
         (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0),
         lVar12 != 0)) {
                    /* catch() { ... } // from try @ 02c9fac4 with catch @ 02c9fcf4 */
                    /* catch() { ... } // from try @ 02c9fc34 with catch @ 02c9fcf8
                       catch() { ... } // from try @ 02c9fcc8 with catch @ 02c9fcf8 */
                    /* catch() { ... } // from try @ 02c9fc48 with catch @ 02c9fcfc
                       catch() { ... } // from try @ 02c9fcd0 with catch @ 02c9fcfc */
        UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar11,0);
        lVar12 = *(long *)(param_1 + 0x88);
        if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02c9fd14 to 02d9fd2b has its CatchHandler @ 02c9fd74 */
        lVar16 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                           ();
        if ((lVar16 != 0) &&
           (uVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                               (), lVar12 != 0)) {
                    /* try { // try from 02c9fd2c to 02d9fd63 has its CatchHandler @ 02c9fa14 */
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
                    /* try { // try from 02c9fd64 to 02d9fd73 has its CatchHandler @ 02c9fd74 */
                    /* catch() { ... } // from try @ 02c9fd14 with catch @ 02c9fd74
                       catch() { ... } // from try @ 02c9fd64 with catch @ 02c9fd74 */
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02c9fd78 to 02d9fd7b has its CatchHandler @ 02c9fd84 */
              FUN_028c272c();
            }
                    /* try { // try from 02c9fd7c to 02d9fd87 has its CatchHandler @ 02c9fa14 */
            if (uVar11 == 0) {
                    /* catch() { ... } // from try @ 02c9fd78 with catch @ 02c9fd84 */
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
                    /* try { // try from 02c9fdf8 to 02d9fe03 has its CatchHandler @ 02ca0188 */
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
                    /* try { // try from 02c9fe3c to 02d9fe4b has its CatchHandler @ 02ca01a4 */
            FUN_028c272c(*(long *)puVar5);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar17,uVar14,0,0);
                    /* try { // try from 02c9fe54 to 02d9fe5b has its CatchHandler @ 02ca0194 */
          if (*(long *)(param_1 + 0x78) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x78),uVar9,0);
            if (*(long *)(param_1 + 0x80) != 0) {
                    /* try { // try from 02c9fe74 to 02d9fe7f has its CatchHandler @ 02ca0198 */
              UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x80),uVar9,0);
              if ((*(long *)(param_1 + 0x50) != 0) &&
                 (lVar12 = UnityEngine_Component__get_gameObject_58657f8
                                     (*(long *)(param_1 + 0x50),0), lVar12 != 0)) {
                    /* try { // try from 02c9fe90 to 02d9feb3 has its CatchHandler @ 02ca0180 */
                UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar9,0);
                    /* try { // try from 02c9feb4 to 02d9febf has its CatchHandler @ 02ca0170 */
                    /* try { // try from 02c9fec4 to 02d9fecf has its CatchHandler @ 02ca016c */
                if ((*(long *)(param_1 + 0x58) != 0) &&
                   (((lVar12 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x58),0),
                     lVar12 != 0 &&
                     (lVar12 = UnityEngine_Transform__get_parent_5873b00(lVar12,0), lVar12 != 0)) &&
                    (lVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0), lVar12 != 0))
                   )) {
                  UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar9,0);
                  _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__CheckButtons_2b9ed30(param_1)
                  ;
                    /* try { // try from 02c9fee4 to 02d9ffaf has its CatchHandler @ 02ca018c */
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


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$SetLifeIcon
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__SetLifeIcon (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$SetLifeIcon
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__SetLifeIcon
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__SetLifeIcon_2d2f114
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  
  puVar1 = PTR_DAT_06072770;
  if ((bRam000000000646fc6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06081398);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646fc6b = 1;
  }
  puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02e2f16c to 02f2f183 has its CatchHandler @ 02e2f288 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06081398;
                    /* try { // try from 02e2f18c to 02f2f18f has its CatchHandler @ 02e2f280 */
  auVar14 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0,0);
                    /* try { // try from 02e2f194 to 02f2f197 has its CatchHandler @ 02e2f27c */
                    /* try { // try from 02e2f198 to 02f2f1a7 has its CatchHandler @ 02e2ed58 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02e2f1a8 to 02f2f1b7 has its CatchHandler @ 02e2f29c */
    FUN_028c272c();
  }
                    /* try { // try from 02e2f1b8 to 02f2f1cb has its CatchHandler @ 02e2ed58 */
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                    (auVar14._0_8_,auVar14._8_8_,*(undefined8 *)puVar1);
  plVar9 = *(long **)(param_5 + 0x68);
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
                    /* try { // try from 02e2f1cc to 02f2f1db has its CatchHandler @ 02e2f288 */
                    /* try { // try from 02e2f1e4 to 02f2f1eb has its CatchHandler @ 02e2f278 */
  if (((lVar6 == 0) ||
      (uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                         (lVar6,0), lVar5 == 0)) ||
     (lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__GetFailIcon_2bb6cb0
                        (lVar5,uVar4 & 1,0), puVar1 = PTR_DAT_0606d8f8, plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
    bRam0000000006482e91 = 1;
  }
  plVar10 = plVar9 + 0x1b;
  lVar6 = *plVar10;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    if (lVar5 != 0) {
      UnityEngine_Sprite__get_rect_5876590(lVar5,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      *(bool *)(plVar9 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar8 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar11 = 0;
LAB_05a53468:
      bVar3 = UnityEngine_Object__op_Equality_58695f4(uVar8,uVar11,0);
      *(byte *)((long)plVar9 + 0x39) = bVar3 & 1;
      plVar9[0x1b] = lVar5;
      thunk_FUN_028d9024(plVar10,lVar5);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar9);
      (**(code **)(*plVar9 + 0x2d8))(plVar9,*(undefined8 *)(*plVar9 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar9);
      return;
    }
  }
  else {
    lVar6 = *plVar10;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar6,lVar5,0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    if (*plVar10 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar10,0);
      fVar12 = param_3;
      fVar13 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar7 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar12 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar13 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (lVar5 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(lVar5,0);
      }
      *(bool *)(plVar9 + 7) = param_3 == fVar12 && param_4 == fVar13;
      if (plVar9[0x1b] != 0) {
        uVar8 = UnityEngine_Sprite__get_texture_58766c8(plVar9[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
        uVar11 = 0;
        if ((uVar7 & 1) != 0) {
          if (lVar5 == 0) goto LAB_05a534c4;
          uVar11 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        goto LAB_05a53468;
      }
    }
  }
LAB_05a534c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


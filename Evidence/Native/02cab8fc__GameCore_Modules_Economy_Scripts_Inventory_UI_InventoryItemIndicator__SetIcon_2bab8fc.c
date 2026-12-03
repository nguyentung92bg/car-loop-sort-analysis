/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$SetIcon
void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$SetIcon
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this,
   UnityEngine_Sprite_o* sprite, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetIcon_2bab8fc
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long param_6)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ef67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ef67 = 1;
  }
  uVar5 = *(undefined8 *)(param_5 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02cab890 with catch @ 02cab984
                       catch() { ... } // from try @ 02cab974 with catch @ 02cab984 */
                    /* try { // try from 02cab988 to 02dab98b has its CatchHandler @ 02cab994 */
    return;
  }
  plVar4 = *(long **)(param_5 + 0x28);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02cab98c to 02dab997 has its CatchHandler @ 02cab174 */
    FUN_028c284c();
  }
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,param_6,0);
    bRam0000000006482e91 = 1;
  }
  plVar6 = plVar4 + 0x1b;
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(param_6,0,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (param_6 != 0) {
      UnityEngine_Sprite__get_rect_5876590(param_6,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      *(bool *)(plVar4 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar5 = UnityEngine_Sprite__get_texture_58766c8(param_6,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar8 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar8,0);
      *(byte *)((long)plVar4 + 0x39) = bVar2 & 1;
      plVar4[0x1b] = param_6;
      thunk_FUN_028d9024(plVar6,param_6);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar4);
      (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar4);
      return;
    }
  }
  else {
    lVar7 = *plVar6;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar7,param_6,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*plVar6 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar6,0);
      fVar9 = param_3;
      fVar10 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(param_6,0);
      if ((uVar3 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar9 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar10 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (param_6 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(param_6,0);
      }
      *(bool *)(plVar4 + 7) = param_3 == fVar9 && param_4 == fVar10;
      if (plVar4[0x1b] != 0) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar4[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar3 = UnityEngine_Object__op_Implicit_586c418(param_6,0);
        uVar8 = 0;
        if ((uVar3 & 1) != 0) {
          if (param_6 == 0) goto LAB_05a534c4;
          uVar8 = UnityEngine_Sprite__get_texture_58766c8(param_6,0);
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


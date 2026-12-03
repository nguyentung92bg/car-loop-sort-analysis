/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetButtonBackground
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetButtonBackground (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetButtonBackground
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetButtonBackground
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, UnityEngine_Sprite_o*
   sprite, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetButtonBackground_2bab7e8
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long param_6)

{
  undefined *puVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  
                    /* try { // try from 02cab7e8 to 02dab7eb has its CatchHandler @ 02cab828 */
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cab7ec to 02dab7ef has its CatchHandler @ 02cab810 */
  plVar3 = *(long **)(param_5 + 0xa8);
                    /* try { // try from 02cab7f0 to 02dab7f3 has its CatchHandler @ 02cab80c */
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cab6a8 with catch @ 02cab800 */
    FUN_028c284c();
  }
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,param_6,0);
    bRam0000000006482e91 = 1;
  }
  plVar6 = plVar3 + 0x1b;
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(param_6,0,0);
    if ((uVar4 & 1) == 0) {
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
      *(bool *)(plVar3 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar5 = UnityEngine_Sprite__get_texture_58766c8(param_6,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar8 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar8,0);
      *(byte *)((long)plVar3 + 0x39) = bVar2 & 1;
      plVar3[0x1b] = param_6;
      thunk_FUN_028d9024(plVar6,param_6);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar3);
      (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar3);
      return;
    }
  }
  else {
    lVar7 = *plVar6;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar7,param_6,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*plVar6 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar6,0);
      fVar9 = param_3;
      fVar10 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(param_6,0);
      if ((uVar4 & 1) == 0) {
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
      *(bool *)(plVar3 + 7) = param_3 == fVar9 && param_4 == fVar10;
      if (plVar3[0x1b] != 0) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar3[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar4 = UnityEngine_Object__op_Implicit_586c418(param_6,0);
        uVar8 = 0;
        if ((uVar4 & 1) != 0) {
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


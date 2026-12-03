/* IL2CPP: _GameCore.Scripts.UI.CustomElements.ToggleImage$$Set
void _GameCore_Scripts_UI_CustomElements_ToggleImage__Set (_GameCore_Scripts_UI_CustomElements_ToggleImage_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.ToggleImage$$Set
   void _GameCore_Scripts_UI_CustomElements_ToggleImage__Set
   (_GameCore_Scripts_UI_CustomElements_ToggleImage_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_ToggleImage__Set_28fdcd8
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,ulong param_6)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 029fdce0 to 02afdd7f has its CatchHandler @ 029fd978 */
  if ((bRam000000000646d7b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d7b7 = 1;
  }
  uVar6 = *(undefined8 *)(param_5 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar3 & 1) == 0) {
    return;
  }
  plVar4 = *(long **)(param_5 + 0x10);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = 0x18;
  if ((param_6 & 1) == 0) {
    lVar5 = 0x20;
  }
  lVar5 = *(long *)(param_5 + lVar5);
                    /* catch() { ... } // from try @ 029fdccc with catch @ 029fdd58 */
                    /* catch() { ... } // from try @ 029fdbb4 with catch @ 029fdd5c */
                    /* catch() { ... } // from try @ 029fdae4 with catch @ 029fdd60 */
                    /* catch() { ... } // from try @ 029fdc48 with catch @ 029fdd64 */
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
    bRam0000000006482e91 = 1;
  }
  plVar7 = plVar4 + 0x1b;
  lVar8 = *plVar7;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
    if ((uVar3 & 1) == 0) {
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
      *(bool *)(plVar4 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar9,0);
      *(byte *)((long)plVar4 + 0x39) = bVar2 & 1;
      plVar4[0x1b] = lVar5;
      thunk_FUN_028d9024(plVar7,lVar5);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar4);
      (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar4);
      return;
    }
  }
  else {
    lVar8 = *plVar7;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar5,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*plVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
      fVar10 = param_3;
      fVar11 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar3 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (lVar5 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(lVar5,0);
      }
      *(bool *)(plVar4 + 7) = param_3 == fVar10 && param_4 == fVar11;
      if (plVar4[0x1b] != 0) {
        uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar4[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
        uVar9 = 0;
        if ((uVar3 & 1) != 0) {
          if (lVar5 == 0) goto LAB_05a534c4;
          uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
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


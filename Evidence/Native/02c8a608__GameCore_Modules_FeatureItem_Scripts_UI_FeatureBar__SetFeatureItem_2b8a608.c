/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$SetFeatureItem
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetFeatureItem (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$SetFeatureItem
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetFeatureItem
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this,
   _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* item, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetFeatureItem_2b8a608
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long param_6)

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
                    /* try { // try from 02c8a61c to 02d8a67f has its CatchHandler @ 02c8afd0 */
  if ((bRam000000000646ee1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ee1d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_6,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (param_6 != 0) {
    *(undefined8 *)(param_5 + 0x68) = *(undefined8 *)(param_6 + 0x18);
    thunk_FUN_028d9024((undefined8 *)(param_5 + 0x68));
    *(undefined1 *)(param_5 + 0x88) = 1;
    uVar6 = *(undefined8 *)(param_5 + 0x48);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c8a6a8 to 02d8a6af has its CatchHandler @ 02c8af78 */
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar3 & 1) != 0) {
      plVar4 = *(long **)(param_5 + 0x48);
      if (plVar4 == (long *)0x0) goto LAB_02c8a74c;
      (**(code **)(*plVar4 + 0x558))
                (plVar4,*(undefined8 *)(param_6 + 0x20),*(undefined8 *)(*plVar4 + 0x560));
    }
    uVar6 = *(undefined8 *)(param_5 + 0x50);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
                    /* try { // try from 02c8a6f8 to 02d8a71b has its CatchHandler @ 02c8af64 */
    uVar6 = *(undefined8 *)(param_6 + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    puVar1 = PTR_DAT_0606d8f8;
    if ((uVar3 & 1) == 0) {
      return;
    }
    plVar4 = *(long **)(param_5 + 0x50);
    if (plVar4 != (long *)0x0) {
      lVar5 = *(long *)(param_6 + 0x38);
                    /* try { // try from 02c8a730 to 02d8a737 has its CatchHandler @ 02c8af58 */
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
  }
LAB_02c8a74c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


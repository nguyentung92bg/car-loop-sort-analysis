/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ShowCardFace
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ShowCardFace (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, bool showFrontSide, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ShowCardFace
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ShowCardFace
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, bool
   showFrontSide, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ShowCardFace_2b4ab64
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,uint param_6)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  if ((*(long *)(param_5 + 0x30) != 0) &&
     (lVar3 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_5 + 0x30),0),
     lVar3 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,param_6 & 1,0);
    if ((*(long *)(param_5 + 0x38) != 0) &&
       (lVar3 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_5 + 0x38),0),
       lVar3 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,~param_6 & 1,0);
      puVar1 = PTR_DAT_0606d8f8;
      if ((param_6 & 1) != 0) {
        return;
      }
      if ((*(long *)(param_5 + 0x100) != 0) &&
         (plVar4 = *(long **)(param_5 + 0x40), plVar4 != (long *)0x0)) {
        lVar3 = 0x50;
        if (*(int *)(*(long *)(param_5 + 0x100) + 0x1c) != 1) {
          lVar3 = 0x48;
        }
        lVar3 = *(long *)(param_5 + lVar3);
        if ((bRam0000000006482e91 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar3,0);
          bRam0000000006482e91 = 1;
        }
        plVar7 = plVar4 + 0x1b;
        lVar8 = *plVar7;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
        if ((uVar5 & 1) == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
          if ((uVar5 & 1) == 0) {
            return;
          }
          if (lVar3 != 0) {
            UnityEngine_Sprite__get_rect_5876590(lVar3,0);
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
            *(bool *)(plVar4 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar3,0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar9 = 0;
LAB_05a53468:
            bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar9,0);
            *(byte *)((long)plVar4 + 0x39) = bVar2 & 1;
            plVar4[0x1b] = lVar3;
            thunk_FUN_028d9024(plVar7,lVar3);
            UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar4)
            ;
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
          uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar3,0);
          if ((uVar5 & 1) == 0) {
            return;
          }
          if (*plVar7 != 0) {
            UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
            fVar10 = param_3;
            fVar11 = param_4;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
            if ((uVar5 & 1) == 0) {
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d32b = '\x01';
              }
              fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
              fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
            }
            else {
              if (lVar3 == 0) goto LAB_05a534c4;
              UnityEngine_Sprite__get_rect_5876590(lVar3,0);
            }
            *(bool *)(plVar4 + 7) = param_3 == fVar10 && param_4 == fVar11;
            if (plVar4[0x1b] != 0) {
              uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar4[0x1b],0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
              uVar9 = 0;
              if ((uVar5 & 1) != 0) {
                if (lVar3 == 0) goto LAB_05a534c4;
                uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar3,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


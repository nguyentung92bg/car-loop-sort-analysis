/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.BonusFields.BonusHolderField$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusHolderField__Initialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusHolderField_o* __this, _GameCore_Modules_EndGameOffer_Scripts_OfferConditions_o* conditions, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.BonusFields.BonusHolderField$$Initialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusHolderField__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusHolderField_o*
   __this, _GameCore_Modules_EndGameOffer_Scripts_OfferConditions_o* conditions, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusHolderField__Initialize_2b9a1bc
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,undefined8 param_6)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  puVar2 = PTR_DAT_06080ca8;
  if ((bRam000000000646eea3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080cb0);
    FUN_028c25b8(PTR_DAT_06080cb8);
    FUN_028c25b8(PTR_DAT_06080cc0);
    FUN_028c25b8(PTR_DAT_06080ca8);
    bRam000000000646eea3 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06080cc0;
  puVar2 = PTR_DAT_06080cb8;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_6;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_6);
    lVar9 = *(long *)(param_5 + 0x28);
    plVar1 = *(long **)(param_5 + 0x30);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar3,0);
    if (lVar9 != 0) {
      lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar9,uVar6,*(undefined8 *)PTR_DAT_06080cb0);
      puVar2 = PTR_DAT_0606d8f8;
      if (lVar5 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = *(long *)(lVar5 + 0x18);
      }
      if (plVar1 != (long *)0x0) {
        if ((bRam0000000006482e91 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
          bRam0000000006482e91 = 1;
        }
        plVar8 = plVar1 + 0x1b;
        lVar9 = *plVar8;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
        if ((uVar7 & 1) == 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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
            *(bool *)(plVar1 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar10 = 0;
LAB_05a53468:
            bVar4 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar10,0);
            *(byte *)((long)plVar1 + 0x39) = bVar4 & 1;
            plVar1[0x1b] = lVar5;
            thunk_FUN_028d9024(plVar8,lVar5);
            UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar1)
            ;
            (**(code **)(*plVar1 + 0x2d8))(plVar1,*(undefined8 *)(*plVar1 + 0x2e0));
            UnityEngine_UI_Image__TrackSprite_5960340(plVar1);
            return;
          }
        }
        else {
          lVar9 = *plVar8;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar5,0);
          if ((uVar7 & 1) == 0) {
            return;
          }
          if (*plVar8 != 0) {
            UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
            fVar11 = param_3;
            fVar12 = param_4;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
            if ((uVar7 & 1) == 0) {
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d32b = '\x01';
              }
              fVar11 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
              fVar12 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
            }
            else {
              if (lVar5 == 0) goto LAB_05a534c4;
              UnityEngine_Sprite__get_rect_5876590(lVar5,0);
            }
            *(bool *)(plVar1 + 7) = param_3 == fVar11 && param_4 == fVar12;
            if (plVar1[0x1b] != 0) {
              uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar1[0x1b],0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
              uVar10 = 0;
              if ((uVar7 & 1) != 0) {
                if (lVar5 == 0) goto LAB_05a534c4;
                uVar10 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
              }
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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


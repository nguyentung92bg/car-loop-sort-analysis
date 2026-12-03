/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyPreviewObject$$Initialize
void _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject__Initialize (_GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* __this, _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* scheme, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyPreviewObject$$Initialize
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject__Initialize
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* scheme, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject__Initialize_2a49e20
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long param_6)

{
  undefined *puVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  if ((param_6 != 0) && (*(long *)(param_6 + 0x28) != 0)) {
    lVar6 = *(long *)(param_5 + 0x28);
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_6 + 0x28),0);
    if (lVar6 != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar6,0);
      if (*(long *)(param_6 + 0x28) != 0) {
        lVar6 = *(long *)(param_5 + 0x28);
        UnityEngine_Transform__get_localScale_58742e8(*(long *)(param_6 + 0x28),0);
        if (lVar6 != 0) {
          UnityEngine_Transform__set_localScale_5874388(lVar6,0);
          puVar1 = PTR_DAT_0606d8f8;
          if ((*(long *)(param_6 + 0x20) != 0) &&
             (plVar3 = *(long **)(param_5 + 0x20), plVar3 != (long *)0x0)) {
            lVar6 = *(long *)(*(long *)(param_6 + 0x20) + 0xd8);
            if ((bRam0000000006482e91 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
              bRam0000000006482e91 = 1;
            }
            plVar7 = plVar3 + 0x1b;
            lVar8 = *plVar7;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
            if ((uVar4 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
              if ((uVar4 & 1) == 0) {
                return;
              }
              if (lVar6 != 0) {
                UnityEngine_Sprite__get_rect_5876590(lVar6,0);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                *(bool *)(plVar3 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
                uVar5 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar9 = 0;
LAB_05a53468:
                bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,uVar9,0);
                *(byte *)((long)plVar3 + 0x39) = bVar2 & 1;
                plVar3[0x1b] = lVar6;
                thunk_FUN_028d9024(plVar7,lVar6);
                UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                          (plVar3);
                (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
                UnityEngine_UI_Image__TrackSprite_5960340(plVar3);
                return;
              }
            }
            else {
              lVar8 = *plVar7;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar6,0);
              if ((uVar4 & 1) == 0) {
                return;
              }
              if (*plVar7 != 0) {
                UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
                fVar10 = param_3;
                fVar11 = param_4;
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                if ((uVar4 & 1) == 0) {
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                  fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                }
                else {
                  if (lVar6 == 0) goto LAB_05a534c4;
                  UnityEngine_Sprite__get_rect_5876590(lVar6,0);
                }
                *(bool *)(plVar3 + 7) = param_3 == fVar10 && param_4 == fVar11;
                if (plVar3[0x1b] != 0) {
                  uVar5 = UnityEngine_Sprite__get_texture_58766c8(plVar3[0x1b],0);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar1);
                  }
                  uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                  uVar9 = 0;
                  if ((uVar4 & 1) != 0) {
                    if (lVar6 == 0) goto LAB_05a534c4;
                    uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


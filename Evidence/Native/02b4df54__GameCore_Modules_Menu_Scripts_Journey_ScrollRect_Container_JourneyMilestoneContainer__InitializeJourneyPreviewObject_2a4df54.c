/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$InitializeJourneyPreviewObject
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeJourneyPreviewObject (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* scheme, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$InitializeJourneyPreviewObject
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeJourneyPreviewObject
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_JourneyPreviewObject_o* scheme, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeJourneyPreviewObject_2a4df54
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long param_6)

{
  undefined *puVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  lVar4 = *(long *)(param_5 + 0x28);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_6 != 0) && (*(long *)(param_6 + 0x28) != 0)) {
    lVar7 = *(long *)(lVar4 + 0x28);
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_6 + 0x28),0,0);
    if (lVar7 != 0) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar7,0);
      if (*(long *)(param_6 + 0x28) != 0) {
        lVar7 = *(long *)(lVar4 + 0x28);
        UnityEngine_Transform__get_localScale_58742e8(*(long *)(param_6 + 0x28),0);
        if (lVar7 != 0) {
          UnityEngine_Transform__set_localScale_5874388(lVar7,0);
          puVar1 = PTR_DAT_0606d8f8;
          if ((*(long *)(param_6 + 0x20) != 0) &&
             (plVar3 = *(long **)(lVar4 + 0x20), plVar3 != (long *)0x0)) {
            lVar4 = *(long *)(*(long *)(param_6 + 0x20) + 0xd8);
            if ((bRam0000000006482e91 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8,lVar4,0);
              bRam0000000006482e91 = 1;
            }
            plVar8 = plVar3 + 0x1b;
            lVar7 = *plVar8;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
            if ((uVar5 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
              if ((uVar5 & 1) == 0) {
                return;
              }
              if (lVar4 != 0) {
                UnityEngine_Sprite__get_rect_5876590(lVar4,0);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                *(bool *)(plVar3 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
                uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar9 = 0;
LAB_05a53468:
                bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar9,0);
                *(byte *)((long)plVar3 + 0x39) = bVar2 & 1;
                plVar3[0x1b] = lVar4;
                thunk_FUN_028d9024(plVar8,lVar4);
                UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                          (plVar3);
                (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
                UnityEngine_UI_Image__TrackSprite_5960340(plVar3);
                return;
              }
            }
            else {
              lVar7 = *plVar8;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar7,lVar4,0);
              if ((uVar5 & 1) == 0) {
                return;
              }
              if (*plVar8 != 0) {
                UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
                fVar10 = param_3;
                fVar11 = param_4;
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
                if ((uVar5 & 1) == 0) {
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                  fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                }
                else {
                  if (lVar4 == 0) goto LAB_05a534c4;
                  UnityEngine_Sprite__get_rect_5876590(lVar4,0);
                }
                *(bool *)(plVar3 + 7) = param_3 == fVar10 && param_4 == fVar11;
                if (plVar3[0x1b] != 0) {
                  uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar3[0x1b],0);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar1);
                  }
                  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
                  uVar9 = 0;
                  if ((uVar5 & 1) != 0) {
                    if (lVar4 == 0) goto LAB_05a534c4;
                    uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar4,0);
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


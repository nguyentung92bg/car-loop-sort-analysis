/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.SideButtons$$CheckLayoutsHeight
void _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__CheckLayoutsHeight (_GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b4190c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.SideButtons$$CheckLayoutsHeight
   void _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__CheckLayoutsHeight
   (_GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__CheckLayoutsHeight_2a41800
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
               long param_5)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam000000000646e326 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e326 = 1;
  }
  if (*(long *)(param_5 + 0x40) != 0) {
    fVar8 = *(float *)(param_5 + 0x58);
    UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_5 + 0x40),0);
    if ((*(long *)(param_5 + 0x40) != 0) &&
       (fVar4 = param_4,
       lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x40),0), lVar2 != 0
       )) {
      UnityEngine_Transform__get_localScale_58742e8(lVar2,0);
      if (*(long *)(param_5 + 0x48) != 0) {
        fVar5 = param_2;
        UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_5 + 0x48),0);
        if ((*(long *)(param_5 + 0x48) != 0) &&
           (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x48),0),
           lVar2 != 0)) {
          UnityEngine_Transform__get_localScale_58742e8(lVar2,0);
          fVar6 = param_4 * param_2;
          if (param_4 * param_2 <= fVar4 * fVar5) {
            fVar6 = fVar4 * fVar5;
          }
          fVar4 = (float)_GameCore_Modules_Menu_Scripts_Sections_Home_SideButtons__GetSafeAreaHeight_2a41acc
                                   (param_5);
          puVar1 = PTR_DAT_06070ab8;
          if (fVar4 <= fVar6) {
            fVar8 = fVar8 * (fVar4 / fVar6);
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__MenuCameraOrthographicSizeMultiplier_2d098c8
                                     (0);
            if (fVar5 <= 1.0) {
              fVar4 = *(float *)(param_5 + 0x58);
              if (cRam000000000646d514 == '\0') {
                FUN_028c25b8(PTR_DAT_06070ab8);
                cRam000000000646d514 = '\x01';
              }
              fVar5 = ABS(fVar4);
              if (fVar5 <= 1.0) {
                fVar5 = 1.0;
              }
              fVar7 = **(float **)(*(long *)puVar1 + 0xb8) * 8.0;
              fVar6 = fVar5 * _UNK_012b5d20;
              if (fVar5 * _UNK_012b5d20 <= fVar7) {
                fVar6 = fVar7;
              }
              if (fVar6 <= ABS(1.0 - fVar4)) {
                fVar8 = 1.0;
              }
            }
            else if (fVar8 < fVar4 / fVar6) {
              fVar8 = fVar4 / fVar6;
            }
          }
          fVar4 = *(float *)(param_5 + 0x58);
          if (cRam000000000646d514 == '\0') {
            FUN_028c25b8(PTR_DAT_06070ab8);
            cRam000000000646d514 = '\x01';
          }
          fVar5 = ABS(fVar4);
          if (fVar5 <= ABS(fVar8)) {
            fVar5 = ABS(fVar8);
          }
          fVar7 = **(float **)(*(long *)puVar1 + 0xb8) * 8.0;
          fVar6 = fVar5 * _UNK_012b5d20;
          if (fVar5 * _UNK_012b5d20 <= fVar7) {
            fVar6 = fVar7;
          }
          if (ABS(fVar8 - fVar4) < fVar6) {
            return;
          }
          if (*(long *)(param_5 + 0x40) != 0) {
            lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x40),0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            puVar1 = PTR_DAT_0606f198;
            if (lVar2 != 0) {
              lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388
                        (fVar8 * *(float *)(lVar3 + 0xc),fVar8 * *(float *)(lVar3 + 0x10),
                         fVar8 * *(float *)(lVar3 + 0x14),lVar2,0);
              if (*(long *)(param_5 + 0x48) != 0) {
                lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x48),0);
                if (cRam000000000646d551 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d551 = '\x01';
                }
                if (lVar2 != 0) {
                  lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
                  UnityEngine_Transform__set_localScale_5874388
                            (fVar8 * *(float *)(lVar3 + 0xc),fVar8 * *(float *)(lVar3 + 0x10),
                             fVar8 * *(float *)(lVar3 + 0x14),lVar2,0);
                  *(float *)(param_5 + 0x58) = fVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


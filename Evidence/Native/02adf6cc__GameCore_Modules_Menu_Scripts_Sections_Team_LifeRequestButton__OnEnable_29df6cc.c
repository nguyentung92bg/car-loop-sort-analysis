/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__OnEnable_29df6cc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  ulong auStack_38 [2];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646dff4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dff4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02adf74c to 02bdf74f has its CatchHandler @ 02adf810 */
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
                    /* try { // try from 02adf768 to 02bdf76f has its CatchHandler @ 02adf814 */
  if ((lVar4 == 0) ||
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0),
     puVar1 = PTR_DAT_060727c8, lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dff6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dff6 = 1;
  }
  auStack_38[0] = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060787c0;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
  if (lVar4 != 0) {
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0);
    if ((lVar4 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
      _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                (*(long *)(param_1 + 0x20),
                 *(int *)(lVar4 + 0x1c) == 0 || *(int *)(lVar4 + 0x1c) == 3,0);
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         lVar4 != 0)) {
        uVar5 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar4,0);
        if ((uVar5 & 1) == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a4 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a4 = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
          if ((lVar4 == 0) ||
             (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2),
             lVar4 == 0)) goto LAB_02adfaf4;
          auStack_38[0] = *(ulong *)(lVar4 + 0x14);
          if ((auStack_38[0] & 0xff) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a4 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a4 = '\x01';
            }
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
            if ((lVar4 == 0) ||
               (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2),
               lVar4 == 0)) goto LAB_02adfaf4;
            uVar5 = _Project_Scripts_Backend_Services_UserLifeService__get_IsTimerActive_2ce16ac
                              (lVar4,0);
            if ((uVar5 & 1) != 0) {
              uVar6 = *(undefined8 *)(param_1 + 0x28);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646e0a4 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a4 = '\x01';
              }
              lVar4 = *(long *)puVar1;
              if (*(int *)(lVar4 + 0xe0) == 0) {
                FUN_028c272c();
                lVar4 = *(long *)puVar1;
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
              if ((lVar4 == 0) ||
                 (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2),
                 lVar4 == 0)) goto LAB_02adfaf4;
              auStack_38[0] = *(ulong *)(lVar4 + 0x14);
              uVar7 = System_Nullable_float___get_Value_37d9960
                                (auStack_38,*(undefined8 *)PTR_DAT_06072368);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr_2d0e9c0
                                (uVar7,1,1,0);
              _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar7,0,0)
              ;
            }
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a4 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a4 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
        if ((lVar4 != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 != 0)
           ) {
          uVar3 = _Project_Scripts_Backend_Services_UserLifeService__get_IsTimerActive_2ce16ac
                            (lVar4,0);
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0);
            if (lVar4 != 0) {
              UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar3 & 1,0);
              lVar4 = *(long *)(param_1 + 0x30);
              if (lVar4 != 0) {
                uVar6 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar4,0);
                uVar8 = 0;
                if ((uVar3 & 1) != 0) {
                  uVar8 = *(undefined4 *)(param_1 + 0x38);
                }
                UnityEngine_RectTransform__set_anchoredPosition_5872e10(uVar6,uVar8,lVar4,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02adfaf4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


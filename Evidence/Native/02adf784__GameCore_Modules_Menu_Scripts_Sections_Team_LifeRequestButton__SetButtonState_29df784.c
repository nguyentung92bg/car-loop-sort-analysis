/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$SetButtonState
void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__SetButtonState (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$SetButtonState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__SetButtonState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, int32_t status, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__SetButtonState_29df784
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  ulong uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02adf7a8 to 02bdf7af has its CatchHandler @ 02adf7e4 */
  if ((bRam000000000646dff6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02adf7c0 to 02bdf7cb has its CatchHandler @ 02adf7e0 */
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06072360);
                    /* try { // try from 02adf7d0 to 02bdf7d3 has its CatchHandler @ 02adf80c */
                    /* try { // try from 02adf7d4 to 02bdf7d7 has its CatchHandler @ 02adf814 */
                    /* try { // try from 02adf7d8 to 02bdf7db has its CatchHandler @ 02adf7fc */
    FUN_028c25b8(PTR_DAT_06072368);
                    /* try { // try from 02adf7dc to 02bdf7df has its CatchHandler @ 02adf7f4 */
                    /* catch() { ... } // from try @ 02adf7c0 with catch @ 02adf7e0
                       try { // try from 02adf7e0 to 02bdf82b has its CatchHandler @ 02adf4dc */
                    /* catch() { ... } // from try @ 02adf7a8 with catch @ 02adf7e4 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02adf5b4 with catch @ 02adf7e8 */
                    /* catch() { ... } // from try @ 02adf5bc with catch @ 02adf7ec */
    bRam000000000646dff6 = 1;
  }
                    /* catch() { ... } // from try @ 02adf594 with catch @ 02adf7f0 */
                    /* catch() { ... } // from try @ 02adf588 with catch @ 02adf7f4
                       catch() { ... } // from try @ 02adf7dc with catch @ 02adf7f4 */
  uStack_38 = 0;
                    /* catch() { ... } // from try @ 02adf578 with catch @ 02adf7f8 */
                    /* catch() { ... } // from try @ 02adf7d8 with catch @ 02adf7fc */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02adf5dc with catch @ 02adf800 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02adf554 with catch @ 02adf804 */
                    /* catch() { ... } // from try @ 02adf6b8 with catch @ 02adf808 */
                    /* catch() { ... } // from try @ 02adf7d0 with catch @ 02adf80c */
  if (cRam000000000646e0a4 == '\0') {
                    /* catch() { ... } // from try @ 02adf74c with catch @ 02adf810 */
                    /* catch() { ... } // from try @ 02adf768 with catch @ 02adf814
                       catch() { ... } // from try @ 02adf7d4 with catch @ 02adf814 */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar4 = *(long *)puVar1;
                    /* try { // try from 02adf82c to 02bdf843 has its CatchHandler @ 02adf88c */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060787c0;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
  if (lVar4 != 0) {
                    /* try { // try from 02adf844 to 02bdf87b has its CatchHandler @ 02adf4dc */
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0);
    if ((lVar4 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
                    /* try { // try from 02adf87c to 02bdf88b has its CatchHandler @ 02adf88c */
      _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                (*(long *)(param_1 + 0x20),
                 *(int *)(lVar4 + 0x1c) == 0 || *(int *)(lVar4 + 0x1c) == 3,0);
                    /* catch() { ... } // from try @ 02adf82c with catch @ 02adf88c
                       catch() { ... } // from try @ 02adf87c with catch @ 02adf88c */
                    /* try { // try from 02adf890 to 02bdf893 has its CatchHandler @ 02adf89c */
                    /* try { // try from 02adf894 to 02bdf89f has its CatchHandler @ 02adf4dc */
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         lVar4 != 0)) {
                    /* catch() { ... } // from try @ 02adf890 with catch @ 02adf89c */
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
          uStack_38 = *(ulong *)(lVar4 + 0x14);
          if ((uStack_38 & 0xff) != 0) {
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
              uStack_38 = *(ulong *)(lVar4 + 0x14);
              uVar7 = System_Nullable_float___get_Value_37d9960
                                (&uStack_38,*(undefined8 *)PTR_DAT_06072368);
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


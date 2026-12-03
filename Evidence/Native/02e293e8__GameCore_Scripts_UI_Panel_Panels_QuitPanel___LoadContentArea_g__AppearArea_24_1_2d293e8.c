/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$<LoadContentArea>g__AppearArea|24_1
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__AppearArea_24_1 (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$<LoadContentArea>g__AppearArea|24_1
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__AppearArea_24_1
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t index, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__AppearArea_24_1_2d293e8
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646fc3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060809a0);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646fc3a = 1;
  }
  puVar1 = PTR_DAT_060809a0;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_060809a0);
    if (lVar2 != 0) {
      uVar3 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                        (0x3f800000,0x3f000000,*(undefined8 *)(lVar2 + 0x20),0);
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar3,0);
                    /* try { // try from 02e2947c to 02f2950b has its CatchHandler @ 02e2947c
                       catch() { ... } // from try @ 02e2947c with catch @ 02e2947c
                       catch() { ... } // from try @ 02e296a4 with catch @ 02e2947c
                       catch() { ... } // from try @ 02e29774 with catch @ 02e2947c
                       catch() { ... } // from try @ 02e297d0 with catch @ 02e2947c
                       catch() { ... } // from try @ 02e298a4 with catch @ 02e2947c
                       catch() { ... } // from try @ 02e298c4 with catch @ 02e2947c
                       catch() { ... } // from try @ 02e299b0 with catch @ 02e2947c */
      if ((*(long *)(param_1 + 0x50) != 0) &&
         (plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)puVar1),
         plVar4 != (long *)0x0)) {
        uVar5 = (**(code **)(*plVar4 + 0x1e8))(plVar4,*(undefined8 *)(*plVar4 + 0x1f0));
        if ((*(long *)(param_1 + 0x50) != 0) &&
           (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)puVar1), lVar2 != 0)
           ) {
          lVar2 = *(long *)(lVar2 + 0x28);
          if ((uVar5 & 1) == 0) {
                    /* try { // try from 02e29594 to 02f2959b has its CatchHandler @ 02e29780 */
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar2 != 0) {
              if (pcRam0000000006480e40 == (code *)0x0) {
                pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
              }
              (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
              return;
            }
          }
          else {
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar2 != 0) {
              puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388(*puVar6,puVar6[1],puVar6[2],lVar2,0);
              if (*(long *)(param_1 + 0x50) != 0) {
                    /* try { // try from 02e2950c to 02f2950f has its CatchHandler @ 02e29774 */
                    /* try { // try from 02e29510 to 02f29517 has its CatchHandler @ 02e29794 */
                uVar7 = *(undefined8 *)(param_1 + 0x88);
                lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)puVar1);
                    /* try { // try from 02e2951c to 02f29527 has its CatchHandler @ 02e29784 */
                if (lVar2 != 0) {
                  uVar3 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                                    (0x3f800000,0x3f000000,*(undefined8 *)(lVar2 + 0x28),0);
                  uVar3 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                    (uVar3,0x1b,*(undefined8 *)PTR_DAT_06071670);
                  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar3,0);
                    /* try { // try from 02e29558 to 02f29577 has its CatchHandler @ 02e29788 */
                  if ((*(long *)(param_1 + 0x50) != 0) &&
                     (plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                                 (*(long *)(param_1 + 0x50),param_2,
                                                  *(undefined8 *)puVar1), plVar4 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02e2958c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar4 + 0x218))(plVar4,0,*(undefined8 *)(*plVar4 + 0x220));
                    return;
                  }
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


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetTemplate
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetTemplate (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetTemplate
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetTemplate
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetTemplate_2b1aaac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation_2b170a4
              ();
    lVar6 = *(long *)(param_1 + 0xe0);
    lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
                    /* try { // try from 02c1aad0 to 02d1aadb has its CatchHandler @ 02c1ad48 */
    if (((lVar4 != 0) &&
        (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                           (), lVar4 != 0)) && (lVar6 != 0)) {
                    /* try { // try from 02c1aae0 to 02d1aae7 has its CatchHandler @ 02c1ad38 */
      UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar4 + 0xf0),0);
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetHeaderText_2b1accc
                (param_1);
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDescriptionTexts_2b1ad68
                (param_1);
      lVar4 = *(long *)(param_1 + 0xa8);
      if (lVar4 != 0) {
        lVar6 = 0;
        while( true ) {
                    /* try { // try from 02c1ab0c to 02d1ab13 has its CatchHandler @ 02c1ad30 */
          if ((int)*(uint *)(lVar4 + 0x18) <= (int)(uint)lVar6) break;
          if (*(uint *)(lVar4 + 0x18) <= (uint)lVar6) goto LAB_02c1acc8;
          lVar7 = *(long *)(lVar4 + lVar6 * 8 + 0x20);
          lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                            (param_1);
                    /* try { // try from 02c1ab34 to 02d1ab3b has its CatchHandler @ 02c1ad58 */
          if (((lVar4 == 0) ||
              (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                 (), lVar4 == 0)) || (lVar7 == 0)) goto LAB_02c1acc4;
                    /* try { // try from 02c1ab48 to 02d1ab53 has its CatchHandler @ 02c1ad54 */
          UnityEngine_UI_Image__set_sprite_5953204(lVar7,*(undefined8 *)(lVar4 + 0x58),0);
          lVar4 = *(long *)(param_1 + 0xa8);
          lVar6 = lVar6 + 1;
          if (lVar4 == 0) goto LAB_02c1acc4;
        }
        lVar4 = *(long *)(param_1 + 0xb0);
        if (lVar4 != 0) {
          lVar6 = 0;
          goto LAB_02c1ab6c;
        }
      }
    }
  }
LAB_02c1acc4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02c1ab6c:
                    /* try { // try from 02c1ab70 to 02d1ab77 has its CatchHandler @ 02c1ad44 */
  if ((int)*(uint *)(lVar4 + 0x18) <= (int)(uint)lVar6) {
    lVar6 = *(long *)(param_1 + 0xc0);
                    /* try { // try from 02c1abc4 to 02d1abcb has its CatchHandler @ 02c1ad40 */
    lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
                    /* try { // try from 02c1abd0 to 02d1abd7 has its CatchHandler @ 02c1ad1c */
    if (((lVar4 != 0) &&
        (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                           (), lVar4 != 0)) && (lVar6 != 0)) {
                    /* try { // try from 02c1abdc to 02d1abe7 has its CatchHandler @ 02c1ad18 */
      UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar4 + 0x68),0);
      plVar8 = *(long **)(param_1 + 200);
      lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                        (param_1);
                    /* try { // try from 02c1abfc to 02d1ac03 has its CatchHandler @ 02c1ad14 */
      if (((lVar4 != 0) &&
          (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                             (), lVar4 != 0)) && (plVar8 != (long *)0x0)) {
                    /* try { // try from 02c1ac14 to 02d1ac1f has its CatchHandler @ 02c1ad10 */
        (**(code **)(*plVar8 + 0x2a8))
                  (*(undefined4 *)(lVar4 + 0x70),*(undefined4 *)(lVar4 + 0x74),
                   *(undefined4 *)(lVar4 + 0x78),*(undefined4 *)(lVar4 + 0x7c),plVar8,
                   *(undefined8 *)(*plVar8 + 0x2b0));
        plVar8 = *(long **)(param_1 + 0xb8);
        lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                          (param_1);
                    /* try { // try from 02c1ac38 to 02d1ac43 has its CatchHandler @ 02c1ad2c */
        if (((lVar4 != 0) &&
            (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                               (), lVar4 != 0)) && (plVar8 != (long *)0x0)) {
                    /* try { // try from 02c1ac44 to 02d1acf7 has its CatchHandler @ 02c1aa38 */
          (**(code **)(*plVar8 + 0x2a8))
                    (*(undefined4 *)(lVar4 + 0x90),*(undefined4 *)(lVar4 + 0x94),
                     *(undefined4 *)(lVar4 + 0x98),*(undefined4 *)(lVar4 + 0x9c),plVar8,
                     *(undefined8 *)(*plVar8 + 0x2b0));
          lVar6 = *(long *)(param_1 + 0xd0);
          lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                            (param_1);
          if (((lVar4 != 0) &&
              (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                 (), lVar4 != 0)) && (lVar6 != 0)) {
            UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar4 + 0x60),0);
            lVar6 = *(long *)(param_1 + 0xd8);
            lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                              (param_1);
            if (((lVar4 != 0) &&
                (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                   (), lVar4 != 0)) && (lVar6 != 0)) {
              _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                        (lVar6,*(undefined8 *)(lVar4 + 0x88),0);
              puVar1 = PTR_DAT_060711c8;
              if ((bRam000000000646ea4a & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0607df98);
                FUN_028c25b8(PTR_DAT_060711c8);
                FUN_028c25b8(PTR_DAT_0607e288);
                FUN_028c25b8(PTR_DAT_0607e290);
                FUN_028c25b8(PTR_DAT_06072560);
                bRam000000000646ea4a = 1;
              }
              puVar3 = PTR_DAT_0607e290;
              puVar2 = PTR_DAT_0607e288;
              uVar9 = *(undefined8 *)(param_1 + 0xe8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
              lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                (param_1);
              if (((lVar6 != 0) &&
                  (lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                     (lVar6,*(undefined8 *)PTR_DAT_0607df98), lVar6 != 0)) &&
                 (*(long *)(lVar6 + 0x70) != 0)) {
                uStack_24 = *(undefined4 *)(*(long *)(lVar6 + 0x70) + 0x1c);
                uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
                if (lVar4 != 0) {
                  uVar5 = System_String__Replace_4d39a40
                                    (lVar4,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
                  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                            (uVar9,uVar5,0,0);
                  lVar6 = *(long *)(param_1 + 0xe8);
                  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                    (param_1);
                  if (((lVar4 != 0) &&
                      (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                         (), lVar4 != 0)) && (lVar6 != 0)) {
                    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                              (lVar6,*(undefined8 *)(lVar4 + 0xa8),0);
                    lVar6 = *(long *)(param_1 + 0xf0);
                    lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                      (param_1);
                    if (((lVar4 != 0) &&
                        (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                           (), lVar4 != 0)) && (lVar6 != 0)) {
                      UnityEngine_UI_Image__set_sprite_5953204
                                (lVar6,*(undefined8 *)(lVar4 + 0xa0),0);
                      return;
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
    goto LAB_02c1acc4;
  }
  if (*(uint *)(lVar4 + 0x18) <= (uint)lVar6) {
LAB_02c1acc8:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  lVar7 = *(long *)(lVar4 + lVar6 * 8 + 0x20);
                    /* try { // try from 02c1ab88 to 02d1ab93 has its CatchHandler @ 02c1ad28 */
  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
                    /* try { // try from 02c1ab98 to 02d1abaf has its CatchHandler @ 02c1ad24 */
  if (((lVar4 == 0) ||
      (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58()
      , lVar4 == 0)) || (lVar7 == 0)) goto LAB_02c1acc4;
  UnityEngine_UI_Image__set_sprite_5953204(lVar7,*(undefined8 *)(lVar4 + 0x48),0);
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar6 = lVar6 + 1;
  if (lVar4 == 0) goto LAB_02c1acc4;
  goto LAB_02c1ab6c;
}


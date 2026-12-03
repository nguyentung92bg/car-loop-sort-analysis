/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetDiscountText
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDiscountText (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetDiscountText
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDiscountText
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDiscountText_2b1b08c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02c1b090 to 02d1b09b has its CatchHandler @ 02c1b230 */
                    /* try { // try from 02c1b0a0 to 02d1b0b7 has its CatchHandler @ 02c1b22c */
  if ((bRam000000000646ea4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
                    /* try { // try from 02c1b0c4 to 02d1b0cb has its CatchHandler @ 02c1b228 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c1b0cc to 02d1b0d3 has its CatchHandler @ 02c1b24c */
    FUN_028c25b8(PTR_DAT_0607e288);
                    /* try { // try from 02c1b0d8 to 02d1b0df has its CatchHandler @ 02c1b224 */
    FUN_028c25b8(PTR_DAT_0607e290);
                    /* try { // try from 02c1b0e4 to 02d1b0ef has its CatchHandler @ 02c1b220 */
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ea4a = 1;
  }
  puVar3 = PTR_DAT_0607e290;
  puVar2 = PTR_DAT_0607e288;
  uVar7 = *(undefined8 *)(param_1 + 0xe8);
                    /* try { // try from 02c1b104 to 02d1b10b has its CatchHandler @ 02c1b21c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c1b11c to 02d1b127 has its CatchHandler @ 02c1b218 */
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
  lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
                    /* try { // try from 02c1b140 to 02d1b14b has its CatchHandler @ 02c1b234 */
                    /* try { // try from 02c1b14c to 02d1b1fb has its CatchHandler @ 02c1aee4 */
  if (((lVar5 != 0) &&
      (lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (lVar5,*(undefined8 *)PTR_DAT_0607df98), lVar5 != 0)) &&
     (*(long *)(lVar5 + 0x70) != 0)) {
    uStack_24 = *(undefined4 *)(*(long *)(lVar5 + 0x70) + 0x1c);
    uVar6 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (lVar4 != 0) {
      uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
      lVar5 = *(long *)(param_1 + 0xe8);
      lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                        (param_1);
      if (((lVar4 != 0) &&
          (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                             (), lVar4 != 0)) && (lVar5 != 0)) {
        _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                  (lVar5,*(undefined8 *)(lVar4 + 0xa8),0);
        lVar5 = *(long *)(param_1 + 0xf0);
        lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                          (param_1);
        if (((lVar4 != 0) &&
            (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                               (), lVar4 != 0)) && (lVar5 != 0)) {
          UnityEngine_UI_Image__set_sprite_5953204(lVar5,*(undefined8 *)(lVar4 + 0xa0),0);
                    /* try { // try from 02c1b1fc to 02d1b1ff has its CatchHandler @ 02c1b248 */
                    /* try { // try from 02c1b200 to 02d1b203 has its CatchHandler @ 02c1b258 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c1b204 to 02d1b207 has its CatchHandler @ 02c1b254 */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$get_Displayable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_Displayable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$get_Displayable
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_Displayable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_Displayable_2acfcf0
               (void)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02bcfcf0 to 02ccfcf3 has its CatchHandler @ 02bcfd08 */
                    /* try { // try from 02bcfcf4 to 02ccfcf7 has its CatchHandler @ 02bcf9bc */
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    ();
                    /* try { // try from 02bcfcf8 to 02ccfcfb has its CatchHandler @ 02bcfd04 */
  if (lVar2 != 0) {
                    /* try { // try from 02bcfcfc to 02ccfd33 has its CatchHandler @ 02bcf9bc */
    iVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfcf8 with catch @ 02bcfd04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfcf0 with catch @ 02bcfd08
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfcec with catch @ 02bcfd0c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfce8 with catch @ 02bcfd10
                        */
    return iVar1 == 0;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfc30 with catch @ 02bcfd14
                        */
  FUN_028c284c();
}


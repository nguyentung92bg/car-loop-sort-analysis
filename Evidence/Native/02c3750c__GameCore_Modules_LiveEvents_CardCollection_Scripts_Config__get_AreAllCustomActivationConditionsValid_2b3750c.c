/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Config$$get_AreAllCustomActivationConditionsValid
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__get_AreAllCustomActivationConditionsValid (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.Config$$get_AreAllCustomActivationConditionsValid
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__get_AreAllCustomActivationConditionsValid
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__get_AreAllCustomActivationConditionsValid_2b3750c
               (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646eb38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eb38 = 1;
  }
                    /* try { // try from 02c3754c to 02d3754f has its CatchHandler @ 02c37578 */
                    /* try { // try from 02c37550 to 02d37553 has its CatchHandler @ 02c37574 */
                    /* try { // try from 02c37554 to 02d37557 has its CatchHandler @ 02c37570 */
                    /* try { // try from 02c37558 to 02d3755b has its CatchHandler @ 02c3756c */
                    /* try { // try from 02c3755c to 02d3755f has its CatchHandler @ 02c37568 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3749c with catch @ 02c37560
                       try { // try from 02c37560 to 02d3758f has its CatchHandler @ 02c3741c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37488 with catch @ 02c37564
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3755c with catch @ 02c37568
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37558 with catch @ 02c3756c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37554 with catch @ 02c37570
                        */
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                         (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06072778),
      lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                        (), lVar2 != 0)) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37550 with catch @ 02c37574
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3754c with catch @ 02c37578
                        */
    return *(int *)(lVar2 + 0x18) == 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_DelayBeforeFirstBannerPlacementInLifeTime
int32_t _GameCore_Scripts_Ads_Managers_AdManager__get_DelayBeforeFirstBannerPlacementInLifeTime (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_DelayBeforeFirstBannerPlacementInLifeTime
   int32_t _GameCore_Scripts_Ads_Managers_AdManager__get_DelayBeforeFirstBannerPlacementInLifeTime
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Ads_Managers_AdManager__get_DelayBeforeFirstBannerPlacementInLifeTime_298e164
          (long param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uStack_18;
  
                    /* try { // try from 02a8e164 to 02b8e16b has its CatchHandler @ 02a8e1ac */
                    /* try { // try from 02a8e16c to 02b8e19f has its CatchHandler @ 02a8e0ac */
  if ((bRam000000000646dcf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02a8e1a0 to 02b8e1a3 has its CatchHandler @ 02a8e1a8 */
                    /* try { // try from 02a8e1a4 to 02b8e1c7 has its CatchHandler @ 02a8e0ac */
    bRam000000000646dcf4 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8e1a0 with catch @ 02a8e1a8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8e164 with catch @ 02a8e1ac
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8e150 with catch @ 02a8e1b0
                        */
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (lVar2 = _GameCore_Scripts_Ads_Configuration_Config__GetBannerAd_298e1f8(), lVar2 == 0)) {
    uVar1 = 0x7fffffff;
  }
  else {
                    /* try { // try from 02a8e1c8 to 02b8e1cb has its CatchHandler @ 02a8e1f4 */
    uStack_18 = 0;
                    /* try { // try from 02a8e1cc to 02b8e203 has its CatchHandler @ 02a8e0ac */
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    uVar1 = 0x7fffffff;
    if ((uStack_18 & 0xff) != 0) {
      uVar1 = uStack_18._4_4_;
    }
  }
                    /* catch() { ... } // from try @ 02a8e1c8 with catch @ 02a8e1f4 */
  return uVar1;
}


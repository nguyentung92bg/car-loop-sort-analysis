/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsContainer$$Initialize<object>
void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize_object_ (_GameCore_Scripts_Ads_UI_Store_NoAdsContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_31ADCA8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsContainer$$Initialize<object>
   void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize_object_
   (_GameCore_Scripts_Ads_UI_Store_NoAdsContainer_o* __this, int32_t index, Il2CppObject* data,
   const MethodInfo_31ADCA8* method); */

void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize_object__31adca8
               (long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  
  if ((bRam00000000064713ca & 1) == 0) {
                    /* try { // try from 032adcc8 to 033adcd7 has its CatchHandler @ 032add08 */
    FUN_028c25b8(PTR_DAT_06096ab0);
    FUN_028c25b8(PTR_DAT_06096ab8);
                    /* try { // try from 032adce0 to 033adce7 has its CatchHandler @ 032add04 */
    bRam00000000064713ca = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 032adce8 to 033add1f has its CatchHandler @ 032adc6c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096ab0 + 0x130);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adce0 with catch @ 032add04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adcc8 with catch @ 032add08
                        */
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096ab0))
    {
      if (param_1 != (long *)0x0) {
        param_1[10] = (long)param_3;
        thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 032add20 with catch @ 032add44 */
                    /* try { // try from 032add48 to 033add53 has its CatchHandler @ 032add68 */
                    /* WARNING: Could not recover jumptable at 0x032add54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 032add54 to 033add5f has its CatchHandler @ 032adc6c */
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 032add20 to 033add23 has its CatchHandler @ 032add44 */
                    /* try { // try from 032add24 to 033add47 has its CatchHandler @ 032adc6c */
  return;
}


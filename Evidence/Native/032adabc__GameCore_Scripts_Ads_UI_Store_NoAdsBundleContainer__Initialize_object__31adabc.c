/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$Initialize<object>
void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize_object_ (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_31ADABC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$Initialize<object>
   void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize_object_
   (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, int32_t index, Il2CppObject*
   data, const MethodInfo_31ADABC* method); */

void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize_object__31adabc
               (long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  
                    /* try { // try from 032adac8 to 033adad7 has its CatchHandler @ 032adb08 */
  if ((bRam00000000064713c9 & 1) == 0) {
                    /* try { // try from 032adae0 to 033adae7 has its CatchHandler @ 032adb04 */
    FUN_028c25b8(PTR_DAT_06096aa0);
                    /* try { // try from 032adae8 to 033adb1f has its CatchHandler @ 032ada6c */
    FUN_028c25b8(PTR_DAT_06096aa8);
    bRam00000000064713c9 = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adae0 with catch @ 032adb04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adac8 with catch @ 032adb08
                        */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096aa0 + 0x130);
                    /* try { // try from 032adb20 to 033adb23 has its CatchHandler @ 032adb44 */
                    /* try { // try from 032adb24 to 033adb47 has its CatchHandler @ 032ada6c */
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096aa0))
    {
      if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 032adb20 with catch @ 032adb44 */
                    /* try { // try from 032adb48 to 033adb53 has its CatchHandler @ 032adb68 */
        param_1[10] = (long)param_3;
        thunk_FUN_028d9024();
                    /* try { // try from 032adb54 to 033adb5f has its CatchHandler @ 032ada6c */
                    /* try { // try from 032adb60 to 033adb67 has its CatchHandler @ 032adb68 */
                    /* WARNING: Could not recover jumptable at 0x032adb68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 032adb48 with catch @ 032adb68
                       catch(type#2 @ 00000000) { ... } // from try @ 032adb60 with catch @ 032adb68
                        */
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        return;
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 032adb6c to 033adbc7 has its CatchHandler @ 032adb6c
                       catch() { ... } // from try @ 032adb6c with catch @ 032adb6c
                       catch() { ... } // from try @ 032adbe8 with catch @ 032adb6c
                       catch() { ... } // from try @ 032adc24 with catch @ 032adb6c
                       catch() { ... } // from try @ 032adc54 with catch @ 032adb6c */
      FUN_028c284c();
    }
  }
  return;
}


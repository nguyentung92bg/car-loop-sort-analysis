/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_31ADB70* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, int32_t index,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_31ADB70* method);
    */

void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize___Il2CppFullySharedGenericType__31adb70
               (long *param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06096aa0);
    FUN_028c25b8(PTR_DAT_06096aa8);
    plVar4 = *(long **)(param_4 + 0x38);
                    /* try { // try from 032adbc8 to 033adbd7 has its CatchHandler @ 032adc08 */
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
                    /* try { // try from 032adbe0 to 033adbe7 has its CatchHandler @ 032adc04 */
                    /* try { // try from 032adbe8 to 033adc1f has its CatchHandler @ 032adb6c */
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adbe0 with catch @ 032adc04
                        */
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adbc8 with catch @ 032adc08
                        */
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 032adc20 to 033adc23 has its CatchHandler @ 032adc44 */
                    /* try { // try from 032adc24 to 033adc47 has its CatchHandler @ 032adb6c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096aa0 + 0x130);
                    /* catch() { ... } // from try @ 032adc20 with catch @ 032adc44 */
                    /* try { // try from 032adc48 to 033adc53 has its CatchHandler @ 032adc68 */
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096aa0)) {
                    /* try { // try from 032adc54 to 033adc5f has its CatchHandler @ 032adb6c */
      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      param_1[10] = (long)plVar4;
                    /* try { // try from 032adc60 to 033adc67 has its CatchHandler @ 032adc68 */
      thunk_FUN_028d9024();
                    /* catch(type#2 @ 00000000) { ... } // from try @ 032adc48 with catch @ 032adc68
                       catch(type#2 @ 00000000) { ... } // from try @ 032adc60 with catch @ 032adc68
                        */
                    /* try { // try from 032adc6c to 033adcc7 has its CatchHandler @ 032adc6c
                       catch() { ... } // from try @ 032adc6c with catch @ 032adc6c
                       catch() { ... } // from try @ 032adce8 with catch @ 032adc6c
                       catch() { ... } // from try @ 032add24 with catch @ 032adc6c
                       catch() { ... } // from try @ 032add54 with catch @ 032adc6c */
      (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Ads_UI_Store_NoAdsContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_31ADD5C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsContainer$$Initialize<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Ads_UI_Store_NoAdsContainer_o* __this, int32_t index,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_31ADD5C* method);
    */

void _GameCore_Scripts_Ads_UI_Store_NoAdsContainer__Initialize___Il2CppFullySharedGenericType__31add5c
               (long *param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
                    /* try { // try from 032add60 to 033add67 has its CatchHandler @ 032add68 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 032add48 with catch @ 032add68
                       catch(type#2 @ 00000000) { ... } // from try @ 032add60 with catch @ 032add68
                        */
                    /* try { // try from 032add6c to 033addc7 has its CatchHandler @ 032add6c
                       catch() { ... } // from try @ 032add6c with catch @ 032add6c
                       catch() { ... } // from try @ 032adde8 with catch @ 032add6c
                       catch() { ... } // from try @ 032ade24 with catch @ 032add6c
                       catch() { ... } // from try @ 032ade54 with catch @ 032add6c */
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06096ab0);
    FUN_028c25b8(PTR_DAT_06096ab8);
    plVar4 = *(long **)(param_4 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
                    /* try { // try from 032addc8 to 033addd7 has its CatchHandler @ 032ade08 */
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
                    /* try { // try from 032adde0 to 033adde7 has its CatchHandler @ 032ade04 */
                    /* try { // try from 032adde8 to 033ade1f has its CatchHandler @ 032add6c */
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032adde0 with catch @ 032ade04
                        */
  if (plVar4 != (long *)0x0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 032addc8 with catch @ 032ade08
                        */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096ab0 + 0x130);
                    /* try { // try from 032ade20 to 033ade23 has its CatchHandler @ 032ade44 */
                    /* try { // try from 032ade24 to 033ade47 has its CatchHandler @ 032add6c */
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096ab0)) {
      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 032ade20 with catch @ 032ade44 */
                    /* try { // try from 032ade48 to 033ade53 has its CatchHandler @ 032ade68 */
      param_1[10] = (long)plVar4;
      thunk_FUN_028d9024();
                    /* try { // try from 032ade54 to 033ade5f has its CatchHandler @ 032add6c */
                    /* try { // try from 032ade60 to 033ade67 has its CatchHandler @ 032ade68 */
      (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
    }
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 032ade48 with catch @ 032ade68
                       catch(type#2 @ 00000000) { ... } // from try @ 032ade60 with catch @ 032ade68
                        */
                    /* try { // try from 032ade6c to 033adec7 has its CatchHandler @ 032ade6c
                       catch() { ... } // from try @ 032ade6c with catch @ 032ade6c
                       catch() { ... } // from try @ 032adee8 with catch @ 032ade6c
                       catch() { ... } // from try @ 032adf24 with catch @ 032ade6c
                       catch() { ... } // from try @ 032adf54 with catch @ 032ade6c */
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


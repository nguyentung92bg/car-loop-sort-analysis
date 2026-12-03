/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.ChestAsset$$get_Type
int32_t _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_Type (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.ChestAsset$$get_Type
   int32_t _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_Type
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o* __this, const MethodInfo* method);
    */

undefined4 _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_Type_2bc41e4(void)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 02cc40f0 with catch @ 02cc41e4
                       catch() { ... } // from try @ 02cc41d4 with catch @ 02cc41e4 */
                    /* try { // try from 02cc41e8 to 02dc41eb has its CatchHandler @ 02cc41f4 */
  lVar1 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_ChestInfo_2bc4168();
                    /* try { // try from 02cc41ec to 02dc41f7 has its CatchHandler @ 02cc3cac */
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 02cc41e8 with catch @ 02cc41f4 */
    return *(undefined4 *)(lVar1 + 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


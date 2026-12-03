/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementHeight
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementHeight (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t elementIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementHeight
   float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementHeight
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t
   elementIndex, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementHeight_290181c
          (long *param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 in_q3 [16];
  undefined8 uVar3;
  
  uVar3 = in_q3._8_8_;
  uVar2 = in_q3._0_8_;
                    /* catch() { ... } // from try @ 02a0166c with catch @ 02a01824 */
                    /* catch() { ... } // from try @ 02a016b0 with catch @ 02a01830 */
                    /* catch() { ... } // from try @ 02a01684 with catch @ 02a01834 */
  if ((bRam000000000646d7d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726f8);
                    /* catch() { ... } // from try @ 02a01678 with catch @ 02a01848 */
    bRam000000000646d7d2 = 1;
  }
  if (*param_1 != 0) {
    System_Collections_Generic_List_Rect___get_Item_35cde4c
              (*param_1,param_2,*(undefined8 *)PTR_DAT_060726f8);
    auVar1._8_8_ = uVar3;
    auVar1._0_8_ = uVar2;
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a01878 to 02b019ab has its CatchHandler @ 02a01878
                       catch() { ... } // from try @ 02a01878 with catch @ 02a01878
                       catch() { ... } // from try @ 02a019c4 with catch @ 02a01878
                       catch() { ... } // from try @ 02a01a94 with catch @ 02a01878 */
  FUN_028c284c();
}


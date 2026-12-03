/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementAnchoredPosition
UnityEngine_Vector2_o _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementAnchoredPosition (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t elementIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementAnchoredPosition
   UnityEngine_Vector2_o
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementAnchoredPosition
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t
   elementIndex, const MethodInfo* method); */

undefined4
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementAnchoredPosition_2901708
          (long *param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam000000000646d7d0 & 1) == 0) {
                    /* try { // try from 02a01728 to 02b0173b has its CatchHandler @ 02a0180c */
    FUN_028c25b8(PTR_DAT_060726f8);
    bRam000000000646d7d0 = 1;
  }
  lVar1 = *param_1;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_060726f8);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (param_2 < *(uint *)(lVar1 + 0x18)) {
      return *(undefined4 *)(lVar1 + (long)(int)param_2 * 0x10 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


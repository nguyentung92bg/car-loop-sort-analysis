/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementWorldPosition
UnityEngine_Vector2_o _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldPosition (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, UnityEngine_RectTransform_o* contentRectTransform, int32_t elementIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementWorldPosition
   UnityEngine_Vector2_o
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldPosition
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this,
   UnityEngine_RectTransform_o* contentRectTransform, int32_t elementIndex, const MethodInfo*
   method); */

float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldPosition_2901760
                (undefined1 param_1 [16],float param_2,long param_3,undefined8 param_4,
                undefined4 param_5)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02a01764 to 02b01777 has its CatchHandler @ 02a01808 */
  if ((bRam000000000646d7d1 & 1) == 0) {
                    /* try { // try from 02a0179c to 02b017af has its CatchHandler @ 02a01804 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d7d1 = 1;
  }
  fVar2 = (float)_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementAnchoredPosition_2901708
                           (param_3,param_5);
  fVar3 = *(float *)(param_3 + 0x3c);
  fVar4 = *(float *)(param_3 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a017d4 to 02b017e7 has its CatchHandler @ 02a01800 */
  fVar2 = fVar4 * (fVar2 / 100.0);
                    /* try { // try from 02a017e8 to 02b01877 has its CatchHandler @ 02a01410 */
  fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCenterPosition_2d11fec
                           (fVar2,fVar4 * (param_2 / 100.0),param_4,0);
                    /* catch() { ... } // from try @ 02a017d4 with catch @ 02a01800 */
                    /* catch() { ... } // from try @ 02a0179c with catch @ 02a01804 */
                    /* catch() { ... } // from try @ 02a01764 with catch @ 02a01808 */
                    /* catch() { ... } // from try @ 02a01728 with catch @ 02a0180c */
  return fVar3 * fVar2 + fVar4;
}


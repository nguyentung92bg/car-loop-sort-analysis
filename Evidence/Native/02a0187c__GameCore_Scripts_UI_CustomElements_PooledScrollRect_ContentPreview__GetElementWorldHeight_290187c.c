/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementWorldHeight
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldHeight (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t elementIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$GetElementWorldHeight
   float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldHeight
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t
   elementIndex, const MethodInfo* method); */

float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementWorldHeight_290187c
                (long param_1)

{
  float fVar1;
  
  fVar1 = (float)_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementHeight_290181c
                           ();
  return (fVar1 / 100.0) * *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x3c);
}


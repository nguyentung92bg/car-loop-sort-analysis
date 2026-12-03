/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.BasePooledScrollRect$$get_ViewportWorldPaddingBottom
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingBottom (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.BasePooledScrollRect$$get_ViewportWorldPaddingBottom
   float 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingBottom
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* __this, const
   MethodInfo* method); */

float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingBottom_2900dd0
                (long *param_1)

{
  int iVar1;
  float fVar2;
  
                    /* catch() { ... } // from try @ 02a00c14 with catch @ 02a00dd0 */
                    /* catch() { ... } // from try @ 02a00c58 with catch @ 02a00ddc */
                    /* catch() { ... } // from try @ 02a00c2c with catch @ 02a00de0 */
  if (param_1[9] != 0) {
    iVar1 = UnityEngine_RectOffset__get_bottom_583c404(param_1[9],0);
                    /* catch() { ... } // from try @ 02a00c20 with catch @ 02a00df4 */
    fVar2 = (float)(**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
    return ((float)iVar1 / 100.0) * fVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


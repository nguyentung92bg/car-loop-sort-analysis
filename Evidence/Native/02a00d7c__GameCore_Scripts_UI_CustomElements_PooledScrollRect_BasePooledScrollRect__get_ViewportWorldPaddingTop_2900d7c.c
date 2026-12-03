/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.BasePooledScrollRect$$get_ViewportWorldPaddingTop
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingTop (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.BasePooledScrollRect$$get_ViewportWorldPaddingTop
   float 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingTop
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* __this, const
   MethodInfo* method); */

float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__get_ViewportWorldPaddingTop_2900d7c
                (long *param_1)

{
  int iVar1;
  float fVar2;
  
                    /* try { // try from 02a00d80 to 02b00d93 has its CatchHandler @ 02a00dac */
  if (param_1[9] != 0) {
                    /* try { // try from 02a00d94 to 02b00e23 has its CatchHandler @ 02a009c4 */
    iVar1 = UnityEngine_RectOffset__get_top_583c3c8(param_1[9],0);
    fVar2 = (float)(**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
                    /* catch() { ... } // from try @ 02a00d80 with catch @ 02a00dac */
                    /* catch() { ... } // from try @ 02a00d48 with catch @ 02a00db0 */
                    /* catch() { ... } // from try @ 02a00d10 with catch @ 02a00db4 */
                    /* catch() { ... } // from try @ 02a00cd4 with catch @ 02a00db8 */
    return ((float)iVar1 / 100.0) * fVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


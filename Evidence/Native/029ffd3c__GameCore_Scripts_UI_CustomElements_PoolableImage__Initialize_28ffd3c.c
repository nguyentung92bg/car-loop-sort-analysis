/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableImage$$Initialize
void _GameCore_Scripts_UI_CustomElements_PoolableImage__Initialize (_GameCore_Scripts_UI_CustomElements_PoolableImage_o* __this, UnityEngine_Sprite_o* sprite, System_Nullable_float__o rectSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableImage$$Initialize
   void _GameCore_Scripts_UI_CustomElements_PoolableImage__Initialize
   (_GameCore_Scripts_UI_CustomElements_PoolableImage_o* __this, UnityEngine_Sprite_o* sprite,
   System_Nullable_float__o rectSize, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_PoolableImage__Initialize_28ffd3c
               (long param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  long *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uStack_28;
  
  uStack_28 = param_3;
  if ((bRam000000000646d7c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646d7c2 = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    UnityEngine_UI_Image__set_sprite_5953204(*(long *)(param_1 + 0x28),param_2,0);
    puVar1 = PTR_DAT_06072368;
    if ((param_3 & 0xff) != 0) {
                    /* try { // try from 029ffdb4 to 02affe2f has its CatchHandler @ 02a0002c */
      plVar2 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar5 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      fVar3 = (float)System_Nullable_float___get_Value_37d9960(&uStack_28,*(undefined8 *)puVar1);
      if (plVar2 == (long *)0x0) goto LAB_029ffe4c;
      if (*plVar2 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar2);
      }
      UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar4 * fVar3,fVar5 * fVar3,plVar2,0);
    }
    return;
  }
LAB_029ffe4c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


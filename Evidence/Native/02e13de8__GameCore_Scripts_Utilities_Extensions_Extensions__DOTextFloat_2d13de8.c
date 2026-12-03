/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextFloat
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextFloat (UnityEngine_UI_Text_o* text, float initialValue, float finalValue, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextFloat
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextFloat
   (UnityEngine_UI_Text_o* text, float initialValue, float finalValue, float duration, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextFloat_2d13de8
          (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  
  puVar1 = PTR_DAT_06089a78;
                    /* try { // try from 02e13df0 to 02f13ebb has its CatchHandler @ 02e139e8 */
  if ((bRam000000000646fb6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089cf0);
    FUN_028c25b8(PTR_DAT_06089cf8);
    FUN_028c25b8(PTR_DAT_06089a78);
    bRam000000000646fb6c = 1;
  }
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060711c8;
  lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
  if (lVar11 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    uVar12 = **(undefined8 **)(lVar7 + 0xb8);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089cf0);
                    /* try { // try from 02e13ebc to 02f13ecb has its CatchHandler @ 02e13ecc */
    System_Func_float__object____ctor_4a62054(lVar11,uVar12,*(undefined8 *)PTR_DAT_06089cf8,0);
                    /* catch() { ... } // from try @ 02e13dd8 with catch @ 02e13ecc
                       catch() { ... } // from try @ 02e13ebc with catch @ 02e13ecc */
                    /* try { // try from 02e13ed0 to 02f13ed3 has its CatchHandler @ 02e13edc */
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar8 = lVar11;
                    /* try { // try from 02e13ed4 to 02f13edf has its CatchHandler @ 02e139e8 */
    thunk_FUN_028d9024(plVar8,lVar11);
  }
                    /* catch() { ... } // from try @ 02e13db0 with catch @ 02e13edc
                       catch() { ... } // from try @ 02e13ed0 with catch @ 02e13edc */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06089cd8;
  if ((bRam000000000646fb6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff60);
    FUN_028c25b8(PTR_DAT_0606ff68);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089ce0);
    FUN_028c25b8(PTR_DAT_06089ce8);
    FUN_028c25b8(PTR_DAT_06089cd8);
    bRam000000000646fb6b = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass185_0___ctor_2d15b94(lVar7,0);
  puVar5 = PTR_DAT_06089ce8;
  puVar4 = PTR_DAT_06089ce0;
  puVar3 = PTR_DAT_0606ff70;
  puVar2 = PTR_DAT_0606ff68;
  puVar1 = PTR_DAT_0606ff60;
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x10) = param_1;
    *(undefined8 *)(lVar7 + 0x18) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_4);
    *(long *)(lVar7 + 0x20) = lVar11;
    thunk_FUN_028d9024((long *)(lVar7 + 0x20),lVar11);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar12,lVar7,*(undefined8 *)puVar4,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOSetter_float____ctor_4640294(uVar6,lVar7,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
    if ((bRam000000000646fd6a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0b8,uVar6,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6a = 1;
    }
    puVar2 = PTR_DAT_0608b0b8;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = *(long *)puVar2;
    if (*(long *)(lVar7 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_0606ff70);
      FUN_028c25b8(PTR_DAT_0608b0a8);
      if (*(long *)(lVar7 + 0x38) == 0) {
        FUN_028afdac(lVar7);
      }
    }
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    DG_Tweening_DOTween__InitCheck_2d49fa4(0);
    puVar1 = PTR_DAT_0608b0a8;
    if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_float__float__FloatOptions__324a6a4
                      (**(undefined8 **)(lVar7 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_float__float__FloatOptions__325ef6c
                       (param_2,param_3,uVar9,uVar12,uVar6,0,
                        *(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x30));
    if ((uVar10 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      DG_Tweening_Core_TweenManager__Despawn_2d75e48(uVar9,1,0);
      uVar9 = 0;
    }
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


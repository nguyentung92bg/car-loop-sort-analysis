/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextDouble
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble (UnityEngine_UI_Text_o* text, double initialValue, double finalValue, float duration, System_Func_double__string__o* convertor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextDouble
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble
   (UnityEngine_UI_Text_o* text, double initialValue, double finalValue, float duration,
   System_Func_double__string__o* convertor, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble_2d141b8
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  puVar1 = PTR_DAT_06089d38;
  if ((bRam000000000646fb6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089d40);
    FUN_028c25b8(PTR_DAT_06089d48);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089d50);
    FUN_028c25b8(PTR_DAT_06089d58);
    FUN_028c25b8(PTR_DAT_06089d38);
    bRam000000000646fb6f = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02e1425c to 02f1425f has its CatchHandler @ 02e14270 */
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass189_0___ctor_2d15c3c(lVar6,0);
  puVar5 = PTR_DAT_06089d58;
  puVar4 = PTR_DAT_06089d50;
  puVar3 = PTR_DAT_06089d48;
  puVar2 = PTR_DAT_06089d40;
  puVar1 = PTR_DAT_0606ff70;
                    /* catch() { ... } // from try @ 02e140d8 with catch @ 02e14260
                       try { // try from 02e14260 to 02f14297 has its CatchHandler @ 02e13fb4 */
  if (lVar6 != 0) {
                    /* catch() { ... } // from try @ 02e140c0 with catch @ 02e14264 */
                    /* catch() { ... } // from try @ 02e1409c with catch @ 02e14268 */
                    /* catch() { ... } // from try @ 02e14028 with catch @ 02e1426c */
                    /* catch() { ... } // from try @ 02e1425c with catch @ 02e14270 */
                    /* catch() { ... } // from try @ 02e141ac with catch @ 02e14274 */
                    /* catch() { ... } // from try @ 02e14060 with catch @ 02e14278 */
                    /* catch() { ... } // from try @ 02e1412c with catch @ 02e14280 */
    *(undefined8 *)(lVar6 + 0x10) = param_1;
    *(undefined8 *)(lVar6 + 0x18) = param_4;
                    /* try { // try from 02e14298 to 02f142af has its CatchHandler @ 02e14344 */
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_4);
    *(undefined8 *)(lVar6 + 0x20) = param_5;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),param_5);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02e142b8 to 02f142bb has its CatchHandler @ 02e14340 */
                    /* try { // try from 02e142c8 to 02f142cf has its CatchHandler @ 02e14338 */
    DG_Tweening_Core_DOGetter_double____ctor_4611b90(uVar7,lVar6,*(undefined8 *)puVar4,0);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02e142d4 to 02f1430b has its CatchHandler @ 02e14358 */
    DG_Tweening_Core_DOSetter_double____ctor_463faf0(uVar8,lVar6,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
                    /* try { // try from 02e1430c to 02f1431f has its CatchHandler @ 02e13fb4 */
                    /* try { // try from 02e14320 to 02f1432f has its CatchHandler @ 02e14344 */
    if ((bRam000000000646fd6b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0c0,uVar8,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6b = 1;
    }
    puVar2 = PTR_DAT_0608b0c0;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = *(long *)puVar2;
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_0606ff70);
      FUN_028c25b8(PTR_DAT_0608b0a8);
      if (*(long *)(lVar6 + 0x38) == 0) {
        FUN_028afdac(lVar6);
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_double__double__NoOptions__3247a64
                      (**(undefined8 **)(lVar6 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_double__double__NoOptions__325e24c
                       (param_2,param_3,uVar9,uVar7,uVar8,0,
                        *(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x30));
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


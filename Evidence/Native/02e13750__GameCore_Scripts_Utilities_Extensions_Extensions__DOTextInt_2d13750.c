/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt (UnityEngine_UI_Text_o* text, int32_t initialValue, int32_t finalValue, float duration, System_Func_int__string__o* convertor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt
   (UnityEngine_UI_Text_o* text, int32_t initialValue, int32_t finalValue, float duration,
   System_Func_int__string__o* convertor, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt_2d13750
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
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
  
  puVar1 = PTR_DAT_06089c80;
                    /* try { // try from 02e13760 to 02f13773 has its CatchHandler @ 02e133d0 */
                    /* try { // try from 02e13774 to 02f13783 has its CatchHandler @ 02e13798 */
                    /* try { // try from 02e13788 to 02f1378b has its CatchHandler @ 02e13790 */
                    /* catch() { ... } // from try @ 02e136f0 with catch @ 02e1378c */
                    /* catch() { ... } // from try @ 02e13788 with catch @ 02e13790 */
  if ((bRam000000000646fb67 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e136e0 with catch @ 02e13794 */
                    /* catch() { ... } // from try @ 02e136c0 with catch @ 02e13798
                       catch() { ... } // from try @ 02e13774 with catch @ 02e13798 */
    FUN_028c25b8(PTR_DAT_06070640);
                    /* try { // try from 02e137a0 to 02f137a3 has its CatchHandler @ 02e138b0 */
                    /* try { // try from 02e137a4 to 02f137cb has its CatchHandler @ 02e133d0 */
    FUN_028c25b8(PTR_DAT_06070648);
                    /* catch() { ... } // from try @ 02e13734 with catch @ 02e137ac */
                    /* catch() { ... } // from try @ 02e136fc with catch @ 02e137b0 */
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089c88);
                    /* try { // try from 02e137cc to 02f137e3 has its CatchHandler @ 02e138a0 */
    FUN_028c25b8(PTR_DAT_06089c90);
    FUN_028c25b8(PTR_DAT_06089c80);
    bRam000000000646fb67 = 1;
  }
                    /* try { // try from 02e137e4 to 02f1388f has its CatchHandler @ 02e133d0 */
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass181_0___ctor_2d15a6c(lVar6,0);
  puVar5 = PTR_DAT_06089c90;
  puVar4 = PTR_DAT_06089c88;
  puVar3 = PTR_DAT_06070648;
  puVar2 = PTR_DAT_06070640;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x10) = param_3;
    *(undefined8 *)(lVar6 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_2);
    *(undefined8 *)(lVar6 + 0x20) = param_5;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),param_5);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_int____ctor_4611c88(uVar7,lVar6,*(undefined8 *)puVar4,0);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_int____ctor_463fc34(uVar8,lVar6,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02e13890 to 02f1389f has its CatchHandler @ 02e138a0 */
    puVar1 = PTR_DAT_0606ff70;
                    /* catch() { ... } // from try @ 02e137cc with catch @ 02e138a0
                       catch() { ... } // from try @ 02e13890 with catch @ 02e138a0 */
                    /* try { // try from 02e138a4 to 02f138a7 has its CatchHandler @ 02e138b0 */
                    /* try { // try from 02e138a8 to 02f138b3 has its CatchHandler @ 02e133d0 */
                    /* catch() { ... } // from try @ 02e137a0 with catch @ 02e138b0
                       catch() { ... } // from try @ 02e138a4 with catch @ 02e138b0 */
    if ((bRam000000000646fd6c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0c8,uVar8,param_4,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6c = 1;
    }
    puVar2 = PTR_DAT_0608b0c8;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = *(long *)puVar2;
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_0606ff70,uVar8,param_4);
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_int__int__NoOptions__3247fec
                      (**(undefined8 **)(lVar6 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_int__int__NoOptions__325e3e0
                       (param_1,uVar9,uVar7,uVar8,param_4,0,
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


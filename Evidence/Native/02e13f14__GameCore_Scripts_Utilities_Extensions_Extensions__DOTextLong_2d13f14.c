/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextLong
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong (UnityEngine_UI_Text_o* text, int64_t initialValue, int64_t finalValue, float duration, System_Func_long__string__o* convertor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextLong
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong
   (UnityEngine_UI_Text_o* text, int64_t initialValue, int64_t finalValue, float duration,
   System_Func_long__string__o* convertor, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong_2d13f14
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
  
  puVar1 = PTR_DAT_06089d00;
  if ((bRam000000000646fb6d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089d08);
    FUN_028c25b8(PTR_DAT_06089d10);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089d18);
    FUN_028c25b8(PTR_DAT_06089d20);
    FUN_028c25b8(PTR_DAT_06089d00);
    bRam000000000646fb6d = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02e13fb4 to 02f14027 has its CatchHandler @ 02e13fb4
                       catch() { ... } // from try @ 02e13fb4 with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e141b4 with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e14260 with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e1430c with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e14350 with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e1438c with catch @ 02e13fb4
                       catch() { ... } // from try @ 02e14470 with catch @ 02e13fb4 */
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass187_0___ctor_2d15be8(lVar6,0);
  puVar5 = PTR_DAT_06089d20;
  puVar4 = PTR_DAT_06089d18;
  puVar3 = PTR_DAT_06089d10;
  puVar2 = PTR_DAT_06089d08;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_3;
    *(undefined8 *)(lVar6 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_2);
    *(undefined8 *)(lVar6 + 0x20) = param_5;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),param_5);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_long____ctor_4611d80(uVar7,lVar6,*(undefined8 *)puVar4,0);
                    /* try { // try from 02e14028 to 02f1402f has its CatchHandler @ 02e1426c */
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_long____ctor_463fd78(uVar8,lVar6,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
                    /* try { // try from 02e14060 to 02f1407f has its CatchHandler @ 02e14278 */
    if ((bRam000000000646fd6e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0d8,uVar8,param_4,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6e = 1;
    }
    puVar2 = PTR_DAT_0608b0d8;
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_long__long__NoOptions__3248574
                      (**(undefined8 **)(lVar6 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_long__long__NoOptions__325e574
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


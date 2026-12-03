/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt (TMPro_TextMeshProUGUI_o* text, int32_t initialValue, int32_t finalValue, float duration, System_Func_int__string__o* convertor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt
   (TMPro_TextMeshProUGUI_o* text, int32_t initialValue, int32_t finalValue, float duration,
   System_Func_int__string__o* convertor, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt_2d138c8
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
  
  puVar1 = PTR_DAT_06089c98;
  if ((bRam000000000646fb68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089ca0);
    FUN_028c25b8(PTR_DAT_06089ca8);
    FUN_028c25b8(PTR_DAT_06089c98);
    bRam000000000646fb68 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass182_0___ctor_2d15ac0(lVar6,0);
  puVar5 = PTR_DAT_06089ca8;
  puVar4 = PTR_DAT_06089ca0;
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
                    /* try { // try from 02e139e8 to 02f13a3b has its CatchHandler @ 02e139e8
                       catch() { ... } // from try @ 02e139e8 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13be8 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13cb4 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13d70 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13db4 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13df0 with catch @ 02e139e8
                       catch() { ... } // from try @ 02e13ed4 with catch @ 02e139e8 */
    DG_Tweening_Core_DOSetter_int____ctor_463fc34(uVar8,lVar6,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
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
                    /* try { // try from 02e13a3c to 02f13a3f has its CatchHandler @ 02e13cd8 */
  FUN_028c284c();
}


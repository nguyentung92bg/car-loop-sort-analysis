/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt (UnityEngine_UI_Text_o* text, int32_t initialValue, int32_t finalValue, System_String_o* symbol, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextInt
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt
   (UnityEngine_UI_Text_o* text, int32_t initialValue, int32_t finalValue, System_String_o* symbol,
   float duration, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextInt_2d13a40
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
          undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  puVar1 = PTR_DAT_06089cb0;
                    /* try { // try from 02e13a5c to 02f13a5f has its CatchHandler @ 02e13cd0 */
                    /* try { // try from 02e13a64 to 02f13a6f has its CatchHandler @ 02e13cd4 */
  if ((bRam000000000646fb69 & 1) == 0) {
                    /* try { // try from 02e13a84 to 02f13b4f has its CatchHandler @ 02e13ce4 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089cb8);
    FUN_028c25b8(PTR_DAT_06089cc0);
    FUN_028c25b8(PTR_DAT_06089cb0);
    bRam000000000646fb69 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass183_0___ctor_2d15b14(lVar7,0);
  puVar3 = PTR_DAT_06089cc0;
  puVar2 = PTR_DAT_06089cb8;
  puVar1 = PTR_DAT_060711c8;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar7 + 0x10) = param_5;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),param_5);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Func_int__object____ctor_4a58610(uVar8,lVar7,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06089c80;
  if ((bRam000000000646fb67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640,param_3,param_4);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089c88);
    FUN_028c25b8(PTR_DAT_06089c90);
    FUN_028c25b8(PTR_DAT_06089c80);
    bRam000000000646fb67 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass181_0___ctor_2d15a6c(lVar7,0);
  puVar5 = PTR_DAT_06089c90;
  puVar4 = PTR_DAT_06089c88;
  puVar3 = PTR_DAT_06070648;
  puVar2 = PTR_DAT_06070640;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x10) = param_3;
    *(undefined8 *)(lVar7 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_2);
    *(undefined8 *)(lVar7 + 0x20) = uVar8;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),uVar8);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_int____ctor_4611c88(uVar8,lVar7,*(undefined8 *)puVar4,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_int____ctor_463fc34(uVar6,lVar7,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
    if ((bRam000000000646fd6c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0c8,uVar6,param_4,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6c = 1;
    }
    puVar2 = PTR_DAT_0608b0c8;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = *(long *)puVar2;
    if (*(long *)(lVar7 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_0606ff70,uVar6,param_4);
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_int__int__NoOptions__3247fec
                      (**(undefined8 **)(lVar7 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_int__int__NoOptions__325e3e0
                       (param_1,uVar9,uVar8,uVar6,param_4,0,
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


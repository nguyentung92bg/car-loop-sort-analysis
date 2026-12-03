/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextLong
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong (UnityEngine_UI_Text_o* text, int64_t initialValue, int64_t finalValue, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextLong
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong
   (UnityEngine_UI_Text_o* text, int64_t initialValue, int64_t finalValue, float duration, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextLong_2d1408c
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
                    /* try { // try from 02e1409c to 02f140a3 has its CatchHandler @ 02e14268 */
                    /* try { // try from 02e140c0 to 02f140c7 has its CatchHandler @ 02e14264 */
  if ((bRam000000000646fb6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e140d8 to 02f140e3 has its CatchHandler @ 02e14260 */
    FUN_028c25b8(PTR_DAT_06089d28);
    FUN_028c25b8(PTR_DAT_06089d30);
    FUN_028c25b8(PTR_DAT_06089a78);
    bRam000000000646fb6e = 1;
  }
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060711c8;
  lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
  if (lVar11 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02e1412c to 02f141ab has its CatchHandler @ 02e14280 */
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    uVar12 = **(undefined8 **)(lVar7 + 0xb8);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089d28);
    System_Func_long__object____ctor_4a58bb0(lVar11,uVar12,*(undefined8 *)PTR_DAT_06089d30,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
    *plVar8 = lVar11;
    thunk_FUN_028d9024(plVar8,lVar11);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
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
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass187_0___ctor_2d15be8(lVar7,0);
  puVar5 = PTR_DAT_06089d20;
  puVar4 = PTR_DAT_06089d18;
  puVar3 = PTR_DAT_06089d10;
  puVar2 = PTR_DAT_06089d08;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_3;
    *(undefined8 *)(lVar7 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_2);
    *(long *)(lVar7 + 0x20) = lVar11;
    thunk_FUN_028d9024((long *)(lVar7 + 0x20),lVar11);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_long____ctor_4611d80(uVar12,lVar7,*(undefined8 *)puVar4,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_long____ctor_463fd78(uVar6,lVar7,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
    if ((bRam000000000646fd6e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0d8,uVar6,param_4,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6e = 1;
    }
    puVar2 = PTR_DAT_0608b0d8;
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_long__long__NoOptions__3248574
                      (**(undefined8 **)(lVar7 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_long__long__NoOptions__325e574
                       (param_1,uVar9,uVar12,uVar6,param_4,0,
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


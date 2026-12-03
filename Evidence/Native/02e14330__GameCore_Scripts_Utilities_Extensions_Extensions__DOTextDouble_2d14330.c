/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextDouble
DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble (UnityEngine_UI_Text_o* text, double initialValue, double finalValue, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextDouble
   DG_Tweening_Tweener_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble
   (UnityEngine_UI_Text_o* text, double initialValue, double finalValue, float duration, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__DOTextDouble_2d14330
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
                    /* try { // try from 02e14334 to 02f14337 has its CatchHandler @ 02e1433c */
                    /* catch() { ... } // from try @ 02e142c8 with catch @ 02e14338 */
                    /* catch() { ... } // from try @ 02e14334 with catch @ 02e1433c */
                    /* catch() { ... } // from try @ 02e142b8 with catch @ 02e14340 */
                    /* catch() { ... } // from try @ 02e14298 with catch @ 02e14344
                       catch() { ... } // from try @ 02e14320 with catch @ 02e14344 */
                    /* try { // try from 02e1434c to 02f1434f has its CatchHandler @ 02e14478 */
                    /* try { // try from 02e14350 to 02f14373 has its CatchHandler @ 02e13fb4 */
                    /* catch() { ... } // from try @ 02e142d4 with catch @ 02e14358 */
  if ((bRam000000000646fb70 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e14374 to 02f1438b has its CatchHandler @ 02e14468 */
    FUN_028c25b8(PTR_DAT_06089d60);
    FUN_028c25b8(PTR_DAT_06089d68);
                    /* try { // try from 02e1438c to 02f14457 has its CatchHandler @ 02e13fb4 */
    FUN_028c25b8(PTR_DAT_06089a78);
    bRam000000000646fb70 = 1;
  }
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060711c8;
  lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if (lVar11 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    uVar12 = **(undefined8 **)(lVar7 + 0xb8);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089d60);
    System_Func_double__object____ctor_4a580d4(lVar11,uVar12,*(undefined8 *)PTR_DAT_06089d68,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
    *plVar8 = lVar11;
    thunk_FUN_028d9024(plVar8,lVar11);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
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
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass189_0___ctor_2d15c3c(lVar7,0);
  puVar5 = PTR_DAT_06089d58;
  puVar4 = PTR_DAT_06089d50;
  puVar3 = PTR_DAT_06089d48;
  puVar2 = PTR_DAT_06089d40;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_1;
    *(undefined8 *)(lVar7 + 0x18) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_4);
    *(long *)(lVar7 + 0x20) = lVar11;
    thunk_FUN_028d9024((long *)(lVar7 + 0x20),lVar11);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_double____ctor_4611b90(uVar12,lVar7,*(undefined8 *)puVar4,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_double____ctor_463faf0(uVar6,lVar7,*(undefined8 *)puVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606ff70;
    if ((bRam000000000646fd6b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608b0c0,uVar6,0);
      FUN_028c25b8(PTR_DAT_0606ff70);
      bRam000000000646fd6b = 1;
    }
    puVar2 = PTR_DAT_0608b0c0;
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
    uVar9 = DG_Tweening_Core_TweenManager__GetTweener_double__double__NoOptions__3247a64
                      (**(undefined8 **)(lVar7 + 0x38));
    uVar10 = DG_Tweening_Tweener__Setup_double__double__NoOptions__325e24c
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


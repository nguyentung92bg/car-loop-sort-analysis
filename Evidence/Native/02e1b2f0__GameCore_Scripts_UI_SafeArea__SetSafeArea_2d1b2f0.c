/* IL2CPP: _GameCore.Scripts.UI.SafeArea$$SetSafeArea
void _GameCore_Scripts_UI_SafeArea__SetSafeArea (_GameCore_Scripts_UI_SafeArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeArea$$SetSafeArea
   void _GameCore_Scripts_UI_SafeArea__SetSafeArea (_GameCore_Scripts_UI_SafeArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_SafeArea__SetSafeArea_2d1b2f0
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  
  puVar2 = PTR_DAT_06071398;
                    /* try { // try from 02e1b30c to 02f1b3d7 has its CatchHandler @ 02e1b56c */
  if ((bRam000000000646fbac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbac = 1;
  }
  uVar7 = *(undefined8 *)(param_3 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_UI_SafeAreaCalculator__SetAnchors_2d1b358(uVar7);
  _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToTop_2d1b434
            (*(undefined8 *)(param_3 + 0x28));
  puVar2 = PTR_DAT_06071398;
  lVar3 = *(long *)(param_3 + 0x30);
  if ((bRam000000000646fbb8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb8 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e750 == '\0') {
    FUN_028c25b8(PTR_DAT_06071398);
    cRam000000000646e750 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (**(char **)(lVar4 + 0xb8) != '\0') {
    uVar7 = UnityEngine_Camera__get_main_5833284(0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
    if ((uVar5 & 1) != 0) {
      uVar7 = UnityEngine_Camera__get_main_5833284(0);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomBorder_2d08338(uVar7,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar8 = (float)_GameCore_Scripts_UI_SafeAreaCalculator__get_BottomMargin_2d1b958();
      if ((bRam000000000646fbb9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606f308);
        bRam000000000646fbb9 = 1;
      }
      puVar2 = PTR_DAT_0606f308;
      if ((lVar3 != 0) && (0 < (int)*(ulong *)(lVar3 + 0x18))) {
        uVar5 = 0;
        uVar6 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
        do {
          if (uVar6 <= uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar4 = *(long *)(lVar3 + 0x20 + uVar5 * 8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = param_2;
          uVar6 = UnityEngine_RectTransformUtility__RectangleContainsScreenPoint_5aafe48
                            (uVar7,param_2,lVar4,0);
          fVar10 = (float)uVar9;
          if ((uVar6 & 1) == 0) {
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar9 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar4,0);
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar9,fVar10 + fVar8,lVar4,0);
          }
          uVar6 = (ulong)*(uint *)(lVar3 + 0x18);
          uVar5 = uVar5 + 1;
        } while ((long)uVar5 < (long)(int)*(uint *)(lVar3 + 0x18));
      }
      return;
    }
  }
  return;
}


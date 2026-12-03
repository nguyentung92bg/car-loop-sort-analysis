/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$.cctor
void _GameCore_Scripts_UI_SafeAreaCalculator___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$.cctor
   void _GameCore_Scripts_UI_SafeAreaCalculator___cctor (const MethodInfo* method); */

void _GameCore_Scripts_UI_SafeAreaCalculator___cctor_2d1b9b8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  float in_s3;
  
                    /* try { // try from 02e1b9b8 to 02f1ba37 has its CatchHandler @ 02e1bb1c */
  puVar1 = PTR_DAT_06072c40;
  if ((bRam000000000646fbb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    bRam000000000646fbb3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
  UnityEngine_Screen__get_safeArea_583d9a8(0);
  if (cRam000000000646fc76 == '\0') {
                    /* try { // try from 02e1ba38 to 02f1bb33 has its CatchHandler @ 02e1b840 */
    FUN_028c25b8(PTR_DAT_06071398);
    cRam000000000646fc76 = '\x01';
  }
  puVar1 = PTR_DAT_06071398;
  lVar4 = *(long *)PTR_DAT_06071398;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  *(bool *)*(undefined8 *)(lVar4 + 0xb8) = 0.0 < (float)iVar3 - in_s3;
  if (cRam000000000646e750 == '\0') {
    FUN_028c25b8(puVar1);
    lVar4 = *(long *)puVar1;
    cRam000000000646e750 = '\x01';
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  if (**(char **)(lVar4 + 0xb8) != '\0') {
    _GameCore_Scripts_UI_SafeAreaCalculator__CalculateAnchors_2d1bad8();
    puVar1 = PTR_DAT_060711c8;
    if ((bRam000000000646fbb4 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_06071398);
      bRam000000000646fbb4 = 1;
    }
    puVar2 = PTR_DAT_06071398;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4(0);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x14) = uVar5;
    return;
  }
  return;
}


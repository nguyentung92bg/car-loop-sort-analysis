/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$CalculateCanvasHeight
void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateCanvasHeight (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$CalculateCanvasHeight
   void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateCanvasHeight (const MethodInfo* method);
    */

void _GameCore_Scripts_UI_SafeAreaCalculator__CalculateCanvasHeight_2d1bc44(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02e1bc48 to 02f1bcf3 has its CatchHandler @ 02e1b840 */
  if ((bRam000000000646fbb4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb4 = 1;
  }
  puVar2 = PTR_DAT_06071398;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4(0);
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  *(undefined4 *)(*(long *)(lVar3 + 0xb8) + 0x14) = uVar4;
  return;
}


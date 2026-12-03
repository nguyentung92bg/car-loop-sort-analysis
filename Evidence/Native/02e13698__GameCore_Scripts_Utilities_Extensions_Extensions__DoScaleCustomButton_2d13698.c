/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DoScaleCustomButton
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__DoScaleCustomButton (_GameCore_Scripts_UI_CustomElements_CustomButton_o* customButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DoScaleCustomButton
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__DoScaleCustomButton
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* customButton, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__DoScaleCustomButton_2d13698
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06089c78;
                    /* catch() { ... } // from try @ 02e134b4 with catch @ 02e13698 */
                    /* catch() { ... } // from try @ 02e13440 with catch @ 02e1369c */
                    /* catch() { ... } // from try @ 02e13478 with catch @ 02e136a0 */
                    /* catch() { ... } // from try @ 02e13544 with catch @ 02e136a8 */
  if ((bRam000000000646fb66 & 1) == 0) {
                    /* try { // try from 02e136c0 to 02f136d7 has its CatchHandler @ 02e13798 */
    FUN_028c25b8(PTR_DAT_06089c78);
    bRam000000000646fb66 = 1;
  }
                    /* try { // try from 02e136e0 to 02f136e3 has its CatchHandler @ 02e13794 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 02e136f0 to 02f136f7 has its CatchHandler @ 02e1378c */
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
                    /* try { // try from 02e136fc to 02f13733 has its CatchHandler @ 02e137b0 */
  thunk_FUN_028d9024(&uStack_48,param_1);
  lVar3 = *(long *)puVar1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__DoScaleCustomButton_d__180__MoveNext_2d16188
            (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
                    /* try { // try from 02e13734 to 02f1375f has its CatchHandler @ 02e137ac */
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}


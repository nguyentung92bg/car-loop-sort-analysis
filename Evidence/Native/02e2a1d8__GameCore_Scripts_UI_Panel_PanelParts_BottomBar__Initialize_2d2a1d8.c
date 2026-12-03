/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.BottomBar$$Initialize
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize (_GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* __this, bool isActive, bool withAnimation, System_String_o* buttonText, float speed, System_Action_o* onUpdate, System_Action_o* onComplete, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.BottomBar$$Initialize
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize
   (_GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* __this, bool isActive, bool withAnimation,
   System_String_o* buttonText, float speed, System_Action_o* onUpdate, System_Action_o* onComplete,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
               (undefined4 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  puVar1 = PTR_DAT_0608a420;
  if ((bRam000000000646fc73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a420);
    bRam000000000646fc73 = 1;
  }
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
                    /* try { // try from 02e2a264 to 02f2a267 has its CatchHandler @ 02e2a4f8 */
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 02e2a268 to 02f2a26f has its CatchHandler @ 02e2a514 */
  thunk_FUN_028d9024((ulong)&uStack_e0 | 8,0);
  uStack_c0 = param_2;
                    /* try { // try from 02e2a27c to 02f2a287 has its CatchHandler @ 02e2a50c */
  thunk_FUN_028d9024(&uStack_c0,param_2);
  uStack_c8 = CONCAT71(uStack_c8._1_7_,param_3) & 0xffffffffffffff01;
  uStack_a8 = CONCAT71(uStack_a8._1_7_,param_4) & 0xffffffffffffff01;
  uStack_b0 = param_5;
  thunk_FUN_028d9024(&uStack_b0,param_5);
  uStack_a8 = CONCAT44(param_1,(undefined4)uStack_a8);
  uStack_b8 = param_6;
  thunk_FUN_028d9024(&uStack_b8,param_6);
  uStack_98 = param_7;
                    /* try { // try from 02e2a2b8 to 02f2a2d7 has its CatchHandler @ 02e2a518 */
  thunk_FUN_028d9024(&uStack_98,param_7);
  lVar3 = *(long *)puVar1;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_d__10__MoveNext_28f721c
            (&uStack_e0,*(undefined8 *)(lVar2 + 0x10));
                    /* try { // try from 02e2a2f4 to 02f2a2fb has its CatchHandler @ 02e2a508 */
  FUN_029d9c44((ulong)&uStack_e0 | 8,0);
                    /* try { // try from 02e2a318 to 02f2a31f has its CatchHandler @ 02e2a500 */
  return;
}


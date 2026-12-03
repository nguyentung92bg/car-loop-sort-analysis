/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__Open (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__Open
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, System_Action_o* callback,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__Open_2d2ebb0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0608a530;
  if ((bRam000000000646fc66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a530);
    bRam000000000646fc66 = 1;
  }
                    /* try { // try from 02e2ec08 to 02f2ec1f has its CatchHandler @ 02e2ed24 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
                    /* try { // try from 02e2ec28 to 02f2ec2b has its CatchHandler @ 02e2ed1c */
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02e2ec30 to 02f2ec33 has its CatchHandler @ 02e2ed18 */
                    /* try { // try from 02e2ec34 to 02f2ec43 has its CatchHandler @ 02e2e820 */
  thunk_FUN_028d9024(&uStack_60,param_2);
                    /* try { // try from 02e2ec44 to 02f2ec53 has its CatchHandler @ 02e2ed38 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02e2ec54 to 02f2ec67 has its CatchHandler @ 02e2e820 */
  _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__Open_d__14__MoveNext_2d2f990(&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02e2ec68 to 02f2ec77 has its CatchHandler @ 02e2ed24 */
  return;
}


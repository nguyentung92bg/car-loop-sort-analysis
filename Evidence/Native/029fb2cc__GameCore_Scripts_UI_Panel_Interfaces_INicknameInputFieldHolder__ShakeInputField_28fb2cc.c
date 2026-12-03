/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$ShakeInputField
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__ShakeInputField (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$ShakeInputField
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__ShakeInputField
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__ShakeInputField_28fb2cc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06072578;
                    /* try { // try from 029fb2cc to 02afb38f has its CatchHandler @ 029fafcc */
  if ((bRam000000000646d7a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072578);
    bRam000000000646d7a4 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
                    /* catch() { ... } // from try @ 029fb030 with catch @ 029fb348 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* catch() { ... } // from try @ 029fb234 with catch @ 029fb34c */
    FUN_028afdac();
  }
                    /* catch() { ... } // from try @ 029fb134 with catch @ 029fb350 */
                    /* catch() { ... } // from try @ 029fb0b8 with catch @ 029fb354
                       catch() { ... } // from try @ 029fb198 with catch @ 029fb354 */
  _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__ShakeInputField_d__26__MoveNext_28fb9c8
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}


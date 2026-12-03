/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Close (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Close
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, System_Action_o* callback,
   bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Close_2bec4f0(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
                    /* try { // try from 02cec4fc to 02dec55f has its CatchHandler @ 02cec7d0 */
  if ((bRam000000000646f12b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f12b = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,0,0,0);
  lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  puVar1 = PTR_DAT_06071028;
  if (lVar2 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
                    /* try { // try from 02cec578 to 02dec57f has its CatchHandler @ 02cec7ac */
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


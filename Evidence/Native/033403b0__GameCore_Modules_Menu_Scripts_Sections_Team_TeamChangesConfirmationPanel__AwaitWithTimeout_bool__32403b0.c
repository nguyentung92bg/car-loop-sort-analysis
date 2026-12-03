/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<bool>
Cysharp_Threading_Tasks_UniTask_T__o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_bool_ (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, Cysharp_Threading_Tasks_UniTask_T__o operation, bool timeoutResult, const MethodInfo_32403B0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<bool>
   Cysharp_Threading_Tasks_UniTask_T__o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_bool_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this,
   Cysharp_Threading_Tasks_UniTask_T__o operation, bool timeoutResult, const MethodInfo_32403B0*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_bool__32403b0
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               long param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if (*(long *)(param_5 + 0x38) == 0) {
                    /* try { // try from 033403dc to 034403e3 has its CatchHandler @ 03340528 */
    FUN_028afdac(param_5);
  }
                    /* try { // try from 033403e4 to 034404e7 has its CatchHandler @ 0333ff00 */
  uStack_50 = 0;
  uStack_90 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_70 = param_2;
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_60 = CONCAT71(uStack_60._1_7_,param_4) & 0xffffffffffffff01;
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  lVar2 = *(long *)(*(long *)(param_5 + 0x38) + 0x30);
  lVar1 = *(long *)(lVar2 + 0x38);
  if (lVar1 == 0) {
    FUN_028afdac(lVar2);
    lVar1 = *(long *)(lVar2 + 0x38);
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_d__27_bool___MoveNext_44b3918
            (&uStack_90,*(undefined8 *)(lVar1 + 0x10));
  FUN_02a690d0((ulong)&uStack_90 | 8,*(undefined8 *)(*(long *)(param_5 + 0x38) + 0x40));
  return;
}


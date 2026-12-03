/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<ValueTuple<bool, long>>
Cysharp_Threading_Tasks_UniTask_T__o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_ValueTuple_bool__long__ (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, Cysharp_Threading_Tasks_UniTask_T__o operation, System_ValueTuple_bool__long__o timeoutResult, const MethodInfo_32402C8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<ValueTuple<bool,
   long>>
   Cysharp_Threading_Tasks_UniTask_T__o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_ValueTuple_bool__long__
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this,
   Cysharp_Threading_Tasks_UniTask_T__o operation, System_ValueTuple_bool__long__o timeoutResult,
   const MethodInfo_32402C8* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_ValueTuple_bool__long___32402c8
               (undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028afdac(param_6);
  }
                    /* try { // try from 0334030c to 03440313 has its CatchHandler @ 03340520 */
  uStack_c0 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
                    /* try { // try from 0334032c to 0344038f has its CatchHandler @ 03340534 */
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_90 = param_3[1];
  uStack_98 = *param_3;
  uStack_80 = param_3[3];
  uStack_88 = param_3[2];
  thunk_FUN_028d9024(&uStack_98,0);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  lVar2 = *(long *)(*(long *)(param_6 + 0x38) + 0x30);
  lVar1 = *(long *)(lVar2 + 0x38);
  uStack_78 = param_4;
  uStack_70 = param_5;
  if (lVar1 == 0) {
    FUN_028afdac(lVar2);
    lVar1 = *(long *)(lVar2 + 0x38);
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout_d__27_ValueTuple_bool__long____MoveNext_44b336c
            (&uStack_c0,*(undefined8 *)(lVar1 + 0x10));
  FUN_02ddc72c(&uStack_e0,(ulong)&uStack_c0 | 8,*(undefined8 *)(*(long *)(param_6 + 0x38) + 0x40));
  param_1[1] = uStack_d8;
  *param_1 = uStack_e0;
  param_1[3] = uStack_c8;
  param_1[2] = uStack_d0;
  return;
}


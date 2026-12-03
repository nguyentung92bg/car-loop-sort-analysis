/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$GetResults
Cysharp_Threading_Tasks_UniTask_TeamCoopEventResponse__o _Project_Scripts_Backend_Services_TeamCoopEventService__GetResults (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$GetResults
   Cysharp_Threading_Tasks_UniTask_TeamCoopEventResponse__o
   _Project_Scripts_Backend_Services_TeamCoopEventService__GetResults
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamCoopEventService__GetResults_2cc3734
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar2 = PTR_DAT_060885d0;
  if ((bRam000000000646f8f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060885c0);
    FUN_028c25b8(PTR_DAT_060885d0);
    FUN_028c25b8(PTR_DAT_060885c8);
    bRam000000000646f8f3 = 1;
  }
  puVar1 = PTR_DAT_060885c8;
  uStack_a0 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamCoopEventService__GetResults_d__49__MoveNext_2cc4ca8
            (&uStack_a0);
  FUN_02a2d864(&uStack_b8,(ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  param_1[2] = uStack_a8;
  param_1[1] = uStack_b0;
  *param_1 = uStack_b8;
  return;
}


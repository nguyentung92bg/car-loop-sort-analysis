/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SearchTeams
Cysharp_Threading_Tasks_UniTask_List_Team___o _Project_Scripts_Backend_Services_TeamService__SearchTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* keyword, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SearchTeams
   Cysharp_Threading_Tasks_UniTask_List_Team___o
   _Project_Scripts_Backend_Services_TeamService__SearchTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* keyword, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__SearchTeams_2cc786c
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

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
  
  puVar2 = PTR_DAT_06088760;
  if ((bRam000000000646f917 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079400);
    FUN_028c25b8(PTR_DAT_06088760);
    FUN_028c25b8(PTR_DAT_06079408);
    bRam000000000646f917 = 1;
  }
  puVar1 = PTR_DAT_06079408;
  uStack_a0 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_80 = param_3;
  thunk_FUN_028d9024(&uStack_80,param_3);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__SearchTeams_d__56__MoveNext_2cd5740(&uStack_a0);
  FUN_02a2d864(&uStack_b8,(ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  param_1[2] = uStack_a8;
  param_1[1] = uStack_b0;
  *param_1 = uStack_b8;
  return;
}


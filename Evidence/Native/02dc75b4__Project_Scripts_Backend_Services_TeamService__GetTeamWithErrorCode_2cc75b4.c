/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamWithErrorCode
Cysharp_Threading_Tasks_UniTask_ValueTuple_Team__long___o _Project_Scripts_Backend_Services_TeamService__GetTeamWithErrorCode (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* teamID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamWithErrorCode
   Cysharp_Threading_Tasks_UniTask_ValueTuple_Team__long___o
   _Project_Scripts_Backend_Services_TeamService__GetTeamWithErrorCode
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* teamID, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__GetTeamWithErrorCode_2cc75b4
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar1 = PTR_DAT_06088738;
  if ((bRam000000000646f914 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088740);
    FUN_028c25b8(PTR_DAT_06088738);
    FUN_028c25b8(PTR_DAT_06088748);
    bRam000000000646f914 = 1;
  }
  puVar2 = PTR_DAT_06088748;
  uStack_a0 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_78 = param_3;
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__GetTeamWithErrorCode_d__53__MoveNext_2cceae0
            (&uStack_a0);
  FUN_02ddc5b4(&uStack_c0,(ulong)&uStack_a0 | 8,*(undefined8 *)puVar2);
  param_1[1] = uStack_b8;
  *param_1 = uStack_c0;
  param_1[3] = uStack_a8;
  param_1[2] = uStack_b0;
  return;
}


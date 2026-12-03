/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$AcceptJoinRequest
Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__long___o _Project_Scripts_Backend_Services_TeamService__AcceptJoinRequest (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* requestingSocialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$AcceptJoinRequest
   Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__long___o
   _Project_Scripts_Backend_Services_TeamService__AcceptJoinRequest
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* requestingSocialID,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__AcceptJoinRequest_2cc9c84
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar2 = PTR_DAT_060888e0;
                    /* try { // try from 02dc9cb4 to 02ec9d3b has its CatchHandler @ 02dc9f24 */
  if ((bRam000000000646f940 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088778);
    FUN_028c25b8(PTR_DAT_060888e0);
    FUN_028c25b8(PTR_DAT_06088780);
    bRam000000000646f940 = 1;
  }
  puVar1 = PTR_DAT_06088780;
  uStack_60 = 0;
  uStack_c0 = 0;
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
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_90 = param_2;
  thunk_FUN_028d9024(&uStack_90,param_2);
  uStack_98 = param_3;
                    /* try { // try from 02dc9d3c to 02ec9e0b has its CatchHandler @ 02dc97e4 */
  thunk_FUN_028d9024(&uStack_98,param_3);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__AcceptJoinRequest_d__135__MoveNext_2ccb208
            (&uStack_c0);
  FUN_02ddc72c(&uStack_e0,(ulong)&uStack_c0 | 8,*(undefined8 *)puVar1);
  param_1[1] = uStack_d8;
  *param_1 = uStack_e0;
  param_1[3] = uStack_c8;
  param_1[2] = uStack_d0;
  return;
}


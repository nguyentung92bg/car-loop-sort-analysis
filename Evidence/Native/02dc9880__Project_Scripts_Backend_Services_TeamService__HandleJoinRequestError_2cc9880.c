/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleJoinRequestError
Cysharp_Threading_Tasks_UniTask_long__o _Project_Scripts_Backend_Services_TeamService__HandleJoinRequestError (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Exception_o* exception, System_String_o* requestingSocialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleJoinRequestError
   Cysharp_Threading_Tasks_UniTask_long__o
   _Project_Scripts_Backend_Services_TeamService__HandleJoinRequestError
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Exception_o* exception,
   System_String_o* requestingSocialID, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__HandleJoinRequestError_2cc9880
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_e8;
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
  
  puVar1 = PTR_DAT_060888a8;
  if ((bRam000000000646f93c & 1) == 0) {
                    /* try { // try from 02dc98c0 to 02ec9923 has its CatchHandler @ 02dc9f24 */
    FUN_028c25b8(PTR_DAT_060888b0);
    FUN_028c25b8(PTR_DAT_060888a8);
    FUN_028c25b8(PTR_DAT_060888b8);
    bRam000000000646f93c = 1;
  }
  puVar2 = PTR_DAT_060888b8;
  uStack_d0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  thunk_FUN_028d9024((ulong)&uStack_d0 | 8,0);
  uStack_a0 = param_2;
                    /* try { // try from 02dc9934 to 02ec9957 has its CatchHandler @ 02dc9f1c */
  thunk_FUN_028d9024(&uStack_a0,param_2);
  uStack_a8 = param_3;
  thunk_FUN_028d9024(&uStack_a8,param_3);
  uStack_b0 = param_4;
  thunk_FUN_028d9024(&uStack_b0,param_4);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,0xffffffff);
                    /* try { // try from 02dc9968 to 02ec996b has its CatchHandler @ 02dc9f14 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__HandleJoinRequestError_d__130__MoveNext_2ccf278
            (&uStack_d0);
                    /* try { // try from 02dc997c to 02ec997f has its CatchHandler @ 02dc9f10 */
  FUN_02ddc8a4(&uStack_e8,(ulong)&uStack_d0 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_d8;
  param_1[1] = uStack_e0;
  *param_1 = uStack_e8;
                    /* try { // try from 02dc99a4 to 02ec99a7 has its CatchHandler @ 02dc9ec4 */
                    /* try { // try from 02dc99a8 to 02ec99b3 has its CatchHandler @ 02dc9ee4 */
  return;
}


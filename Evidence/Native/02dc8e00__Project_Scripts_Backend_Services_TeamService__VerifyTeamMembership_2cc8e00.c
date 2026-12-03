/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$VerifyTeamMembership
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_TeamService__VerifyTeamMembership (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$VerifyTeamMembership
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_TeamService__VerifyTeamMembership
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialId, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__VerifyTeamMembership_2cc8e00
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_06088848;
                    /* try { // try from 02dc8e28 to 02ec8ecf has its CatchHandler @ 02dc8968 */
  if ((bRam000000000646f92d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088848);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f92d = 1;
  }
  puVar1 = PTR_DAT_06075448;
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
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02dc8ed0 to 02ec8ed7 has its CatchHandler @ 02dc8f44 */
  _Project_Scripts_Backend_Services_TeamService__VerifyTeamMembership_d__102__MoveNext_2cd80a8
            (&uStack_90);
  FUN_02a690d0((ulong)&uStack_90 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02dc8ee8 to 02ec8ef3 has its CatchHandler @ 02dc8f40 */
  return;
}


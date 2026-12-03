/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamDisplayScoreLeaderboard
Cysharp_Threading_Tasks_UniTask_TeamTopStatResponse__o _Project_Scripts_Backend_Services_TeamService__GetTeamDisplayScoreLeaderboard (_Project_Scripts_Backend_Services_TeamService_o* __this, int32_t limit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamDisplayScoreLeaderboard
   Cysharp_Threading_Tasks_UniTask_TeamTopStatResponse__o
   _Project_Scripts_Backend_Services_TeamService__GetTeamDisplayScoreLeaderboard
   (_Project_Scripts_Backend_Services_TeamService_o* __this, int32_t limit, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_TeamService__GetTeamDisplayScoreLeaderboard_2cc8b2c
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar1 = PTR_DAT_06088820;
                    /* try { // try from 02dc8b40 to 02ec8b47 has its CatchHandler @ 02dc8f6c */
                    /* try { // try from 02dc8b50 to 02ec8b5f has its CatchHandler @ 02dc8f64 */
  if ((bRam000000000646f92b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088828);
                    /* try { // try from 02dc8b70 to 02ec8b8f has its CatchHandler @ 02dc8fa4 */
    FUN_028c25b8(PTR_DAT_06088820);
    FUN_028c25b8(PTR_DAT_06088830);
    bRam000000000646f92b = 1;
  }
  puVar2 = PTR_DAT_06088830;
                    /* try { // try from 02dc8b9c to 02ec8bd3 has its CatchHandler @ 02dc8fb8 */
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
  thunk_FUN_028d9024(&uStack_70,param_2);
                    /* try { // try from 02dc8bd4 to 02ec8beb has its CatchHandler @ 02dc8f60 */
  uStack_68 = CONCAT44(uStack_68._4_4_,param_3);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__GetTeamDisplayScoreLeaderboard_d__99__MoveNext_2cce660
            (&uStack_90);
                    /* try { // try from 02dc8bf8 to 02ec8bff has its CatchHandler @ 02dc8f5c */
  FUN_02a2d864(&uStack_a8,(ulong)&uStack_90 | 8,*(undefined8 *)puVar2);
                    /* try { // try from 02dc8c10 to 02ec8c2f has its CatchHandler @ 02dc8fa0 */
  param_1[2] = uStack_98;
  param_1[1] = uStack_a0;
  *param_1 = uStack_a8;
  return;
}


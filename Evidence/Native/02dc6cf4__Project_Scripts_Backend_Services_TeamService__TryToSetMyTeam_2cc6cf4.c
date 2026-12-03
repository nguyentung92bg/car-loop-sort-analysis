/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$TryToSetMyTeam
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$TryToSetMyTeam
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(undefined8 param_1)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060886e8;
  if ((bRam000000000646f90b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_060886e8);
                    /* try { // try from 02dc6d34 to 02ec6d3b has its CatchHandler @ 02dc6df8 */
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f90b = 1;
  }
  puVar1 = PTR_DAT_06075448;
                    /* try { // try from 02dc6d5c to 02ec6d63 has its CatchHandler @ 02dc6df4 */
  uStack_90 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_70 = param_1;
                    /* try { // try from 02dc6d80 to 02ec6d83 has its CatchHandler @ 02dc6e0c */
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_d__41__MoveNext_2cd6ec0(&uStack_90);
                    /* try { // try from 02dc6db0 to 02ec6db7 has its CatchHandler @ 02dc6df0 */
  FUN_02a690d0((ulong)&uStack_90 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02dc6dc8 to 02ec6dcf has its CatchHandler @ 02dc6e04 */
  return;
}


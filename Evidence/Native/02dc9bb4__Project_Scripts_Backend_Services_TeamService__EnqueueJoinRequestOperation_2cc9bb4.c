/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$EnqueueJoinRequestOperation
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TeamService__EnqueueJoinRequestOperation (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Func_UniTask__o* operation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$EnqueueJoinRequestOperation
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_TeamService__EnqueueJoinRequestOperation
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Func_UniTask__o* operation,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__EnqueueJoinRequestOperation_2cc9bb4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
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
  
  puVar1 = PTR_DAT_060888d8;
                    /* try { // try from 02dc9bb4 to 02ec9bb7 has its CatchHandler @ 02dc9ee0 */
                    /* try { // try from 02dc9bb8 to 02ec9bcf has its CatchHandler @ 02dc9ef8 */
                    /* try { // try from 02dc9bd4 to 02ec9bdf has its CatchHandler @ 02dc9ef4 */
  if ((bRam000000000646f93f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060888d8);
                    /* try { // try from 02dc9bf4 to 02ec9ca7 has its CatchHandler @ 02dc9f20 */
    bRam000000000646f93f = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_1;
  thunk_FUN_028d9024(&uStack_78,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__EnqueueJoinRequestOperation_d__134__MoveNext_2cccf00
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$ResyncPlayerDisplayScore
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TeamService__ResyncPlayerDisplayScore (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$ResyncPlayerDisplayScore
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_TeamService__ResyncPlayerDisplayScore
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__ResyncPlayerDisplayScore_2cc8a80
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06088818;
                    /* try { // try from 02dc8a88 to 02ec8a8b has its CatchHandler @ 02dc8fac */
  if ((bRam000000000646f92a & 1) == 0) {
                    /* try { // try from 02dc8ab0 to 02ec8abb has its CatchHandler @ 02dc8f88 */
    FUN_028c25b8(PTR_DAT_06088818);
    bRam000000000646f92a = 1;
  }
                    /* try { // try from 02dc8abc to 02ec8ac3 has its CatchHandler @ 02dc8f84 */
                    /* try { // try from 02dc8acc to 02ec8ad3 has its CatchHandler @ 02dc8fa8 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                    /* try { // try from 02dc8af8 to 02ec8b17 has its CatchHandler @ 02dc8fbc */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__ResyncPlayerDisplayScore_d__98__MoveNext_2cd5114
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02dc8b28 to 02ec8b33 has its CatchHandler @ 02dc8f74 */
  return;
}


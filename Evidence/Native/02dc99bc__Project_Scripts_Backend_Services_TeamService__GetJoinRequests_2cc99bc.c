/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetJoinRequests
Cysharp_Threading_Tasks_UniTask_List_TeamMember___o _Project_Scripts_Backend_Services_TeamService__GetJoinRequests (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetJoinRequests
   Cysharp_Threading_Tasks_UniTask_List_TeamMember___o
   _Project_Scripts_Backend_Services_TeamService__GetJoinRequests
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__GetJoinRequests_2cc99bc
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar1 = PTR_DAT_060888c0;
                    /* try { // try from 02dc99c8 to 02ec99cf has its CatchHandler @ 02dc9ed8 */
                    /* try { // try from 02dc99d8 to 02ec99e3 has its CatchHandler @ 02dc9ed4 */
                    /* try { // try from 02dc99e4 to 02ec99eb has its CatchHandler @ 02dc9ed0 */
  if ((bRam000000000646f93d & 1) == 0) {
                    /* try { // try from 02dc99f0 to 02ec99ff has its CatchHandler @ 02dc9ecc */
    FUN_028c25b8(PTR_DAT_060888c8);
    FUN_028c25b8(PTR_DAT_060888c0);
    FUN_028c25b8(PTR_DAT_060888d0);
    bRam000000000646f93d = 1;
  }
  puVar2 = PTR_DAT_060888d0;
                    /* try { // try from 02dc9a1c to 02ec9a1f has its CatchHandler @ 02dc9eb8 */
                    /* try { // try from 02dc9a24 to 02ec9a2f has its CatchHandler @ 02dc9ec8 */
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 02dc9a44 to 02ec9ad7 has its CatchHandler @ 02dc9ef0 */
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__GetJoinRequests_d__131__MoveNext_2ccd6a0
            (&uStack_80);
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}


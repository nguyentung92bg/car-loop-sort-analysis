/* IL2CPP: _Project.Scripts.Backend.Models.TeamScore$$Decode
System_ValueTuple_int__long__o _Project_Scripts_Backend_Models_TeamScore__Decode (int64_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamScore$$Decode
   System_ValueTuple_int__long__o _Project_Scripts_Backend_Models_TeamScore__Decode (int64_t score,
   const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Models_TeamScore__Decode_2ce4a64(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_0606f378;
                    /* try { // try from 02de4a68 to 02ee4a6f has its CatchHandler @ 02de4f1c */
  if ((bRam000000000646f9db & 1) == 0) {
                    /* try { // try from 02de4a88 to 02ee4a93 has its CatchHandler @ 02de4f18 */
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02de4a9c to 02ee4aa7 has its CatchHandler @ 02de4f14 */
    FUN_028c25b8(PTR_DAT_06088fa8);
    bRam000000000646f9db = 1;
  }
  puVar3 = PTR_DAT_06088fa8;
                    /* try { // try from 02de4aac to 02ee4ac7 has its CatchHandler @ 02de4f10 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02de4ae4 to 02ee4ae7 has its CatchHandler @ 02de4ef0 */
                    /* try { // try from 02de4aec to 02ee4af7 has its CatchHandler @ 02de4f0c */
  uVar4 = System_Math__Max_4eb3b94(0,param_1 / 10000000,0);
  uStack_30 = 0;
  uStack_28 = 0;
                    /* try { // try from 02de4b0c to 02ee4b9f has its CatchHandler @ 02de4f4c */
  System_ValueTuple_int__long____ctor_3e0173c
            (&uStack_30,uVar4,param_1 % 10000000,*(undefined8 *)puVar3);
  auVar1._8_8_ = uStack_28;
  auVar1._0_8_ = uStack_30;
  return auVar1;
}


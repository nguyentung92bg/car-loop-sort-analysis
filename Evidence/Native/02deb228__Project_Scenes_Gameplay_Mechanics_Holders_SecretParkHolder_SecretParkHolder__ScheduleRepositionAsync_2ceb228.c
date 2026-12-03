/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScheduleRepositionAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleRepositionAsync (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, System_Threading_CancellationToken_o ct, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScheduleRepositionAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleRepositionAsync
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this,
   System_Threading_CancellationToken_o ct, const MethodInfo* method); */

undefined8
_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleRepositionAsync_2ceb228
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060891f8;
                    /* try { // try from 02deb240 to 02eeb247 has its CatchHandler @ 02deb568 */
  if ((bRam000000000646fa10 & 1) == 0) {
                    /* try { // try from 02deb260 to 02eeb273 has its CatchHandler @ 02deb594 */
    FUN_028c25b8(PTR_DAT_060891f8);
    bRam000000000646fa10 = 1;
  }
                    /* try { // try from 02deb274 to 02eeb297 has its CatchHandler @ 02deb578 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
                    /* try { // try from 02deb298 to 02eeb2a3 has its CatchHandler @ 02deb564 */
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02deb2a8 to 02eeb2af has its CatchHandler @ 02deb560 */
  thunk_FUN_028d9024(&uStack_60,0);
                    /* try { // try from 02deb2b4 to 02eeb2bf has its CatchHandler @ 02deb55c */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SecretParkHolder__ScheduleRepositionAsync_d__35__30e6a1c
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
                    /* try { // try from 02deb2d4 to 02eeb39f has its CatchHandler @ 02deb59c */
  return 0;
}


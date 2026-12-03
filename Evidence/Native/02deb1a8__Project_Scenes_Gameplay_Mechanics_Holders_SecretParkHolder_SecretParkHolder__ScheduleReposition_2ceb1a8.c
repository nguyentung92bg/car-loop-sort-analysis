/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScheduleReposition
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleReposition (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScheduleReposition
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleReposition
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleReposition_2ceb1a8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_28 [8];
  
                    /* try { // try from 02deb1a8 to 02eeb1af has its CatchHandler @ 02deb598 */
  puVar1 = PTR_DAT_060733d8;
                    /* try { // try from 02deb1b0 to 02eeb1cb has its CatchHandler @ 02deb5a8 */
  if ((bRam000000000646fa0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
                    /* try { // try from 02deb1d8 to 02eeb20f has its CatchHandler @ 02deb5a0 */
    bRam000000000646fa0f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                    (param_1,0);
  auStack_28[0] =
       _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleRepositionAsync_2ceb228
                 (param_1,uVar2);
                    /* try { // try from 02deb210 to 02eeb223 has its CatchHandler @ 02deb56c */
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  return;
}


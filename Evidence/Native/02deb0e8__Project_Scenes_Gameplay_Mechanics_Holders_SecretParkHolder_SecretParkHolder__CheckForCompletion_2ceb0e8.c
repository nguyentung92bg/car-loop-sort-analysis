/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CheckForCompletion
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckForCompletion (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CheckForCompletion
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckForCompletion
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckForCompletion_2ceb0e8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02deb10c to 02eeb11b has its CatchHandler @ 02deb5ac */
  if ((bRam000000000646fa0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02deb134 to 02eeb137 has its CatchHandler @ 02deb588 */
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646fa0e = 1;
  }
  puVar2 = PTR_DAT_060718a8;
                    /* try { // try from 02deb14c to 02eeb14f has its CatchHandler @ 02deb584 */
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__UpdateTunnelCompletionStatus_2ceaf24
            (param_1);
  uStack_24 = *(undefined4 *)(param_1 + 0x50);
                    /* try { // try from 02deb15c to 02eeb167 has its CatchHandler @ 02deb580 */
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02deb188 to 02eeb193 has its CatchHandler @ 02deb570 */
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,8,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScheduleReposition_2ceb1a8
              (param_1);
  }
  return;
}


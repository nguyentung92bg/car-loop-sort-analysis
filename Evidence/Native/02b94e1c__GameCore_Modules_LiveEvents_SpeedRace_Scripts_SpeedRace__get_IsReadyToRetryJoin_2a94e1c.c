/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToRetryJoin
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToRetryJoin (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToRetryJoin
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToRetryJoin
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToRetryJoin_2a94e1c
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02b94e2c to 02c94e2f has its CatchHandler @ 02b94e34 */
                    /* try { // try from 02b94e30 to 02c94e53 has its CatchHandler @ 02b94d34 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94e2c with catch @ 02b94e34
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94de4 with catch @ 02b94e38
                        */
  if ((bRam000000000646e5d9 & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94dcc with catch @ 02b94e3c
                        */
    FUN_028c25b8(PTR_DAT_06075628);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b94e54 to 02c94e57 has its CatchHandler @ 02b94e80 */
                    /* try { // try from 02b94e58 to 02c94e8f has its CatchHandler @ 02b94d34 */
    bRam000000000646e5d9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
                    /* catch() { ... } // from try @ 02b94e54 with catch @ 02b94e80 */
  if (((uVar3 & 1) != 0) &&
     (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), iVar2 == 2
     )) {
                    /* try { // try from 02b94e90 to 02c94e97 has its CatchHandler @ 02b94eac */
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
                    /* try { // try from 02b94e98 to 02c94ea3 has its CatchHandler @ 02b94d34 */
    if (lVar4 == 0) {
      return false;
    }
                    /* try { // try from 02b94ea4 to 02c94eab has its CatchHandler @ 02b94eac */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b94e90 with catch @ 02b94eac
                       catch(type#2 @ 00000000) { ... } // from try @ 02b94ea4 with catch @ 02b94eac
                        */
    if ((*(int *)(lVar4 + 0x20) == 1) && (param_1[4] != 0)) {
      return *(char *)(param_1[4] + 0x70) != '\0';
    }
  }
  return false;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$TryGetAvailableEventPeriod
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__TryGetAvailableEventPeriod (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, System_DateTime_o* start, System_DateTime_o* finish, bool ignoreRequiredTimeToStart, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$TryGetAvailableEventPeriod
   bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__TryGetAvailableEventPeriod
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, System_DateTime_o*
   start, System_DateTime_o* finish, bool ignoreRequiredTimeToStart, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__TryGetAvailableEventPeriod_2af6b4c
               (long param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uStack_38;
  
  if ((bRam000000000646e900 & 1) == 0) {
                    /* try { // try from 02bf6b7c to 02cf6bfb has its CatchHandler @ 02bf6cfc */
    FUN_028c25b8(PTR_DAT_06072e98);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e900 = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsLevelAppropriateForActivation_2af6ca4
                    (param_1);
  if (((uVar3 & 1) != 0) &&
     (uVar3 = _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsVersionSupported_2af6ce4
                        (param_1), puVar1 = PTR_DAT_06072e98, (uVar3 & 1) != 0)) {
    lVar4 = thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_06072e98);
    if (lVar4 == 0) {
LAB_02bf6c3c:
      if ((param_4 & 1) == 0) {
        uVar7 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        uVar7 = 0;
      }
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar7,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02bf6c94 to 02cf6c9b has its CatchHandler @ 02bf6cd0 */
      uVar2 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod_290d294
                        (param_1,param_2,param_3,uStack_38,0);
      goto LAB_02bf6c54;
    }
    plVar5 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
    if (plVar5 != (long *)0x0) {
      lVar8 = *plVar5;
      lVar4 = *(long *)puVar1;
      uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar3 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar4) {
                    /* try { // try from 02bf6c20 to 02cf6c23 has its CatchHandler @ 02bf6cd4 */
                    /* try { // try from 02bf6c24 to 02cf6c2f has its CatchHandler @ 02bf6ce0 */
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 3) * 0x10 + 0x138);
            goto LAB_02bf6c2c;
          }
          uVar3 = uVar3 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar3 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar4,3);
LAB_02bf6c2c:
      uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* try { // try from 02bf6c38 to 02cf6c43 has its CatchHandler @ 02bf6cd8 */
      if ((uVar3 & 1) != 0) goto LAB_02bf6c3c;
    }
  }
  uVar2 = 0;
  *param_2 = 0;
                    /* try { // try from 02bf6c50 to 02cf6c5b has its CatchHandler @ 02bf6cc8 */
  *param_3 = 0;
LAB_02bf6c54:
                    /* try { // try from 02bf6c5c to 02cf6c93 has its CatchHandler @ 02bf6990 */
  return uVar2 & 1;
}


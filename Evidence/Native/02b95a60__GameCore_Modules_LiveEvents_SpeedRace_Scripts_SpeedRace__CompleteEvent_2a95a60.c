/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CompleteEvent
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CompleteEvent (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CompleteEvent
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CompleteEvent
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CompleteEvent_2a95a60(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646e5e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_06072e98);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607ba50);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e5e4 = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
LAB_02b95d60:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06074830) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_02b95b54;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074830,2);
LAB_02b95b54:
  uVar4 = (*(code *)*puVar2)(plVar6,puVar2[1]);
  if (((uVar4 & 1) == 0) &&
     (plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                 (param_1,*(undefined8 *)PTR_DAT_06074808), plVar6 != (long *)0x0))
  {
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
                    /* try { // try from 02b95ba0 to 02c95bc7 has its CatchHandler @ 02b95dc0 */
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06072e98) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_02b95bd8;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072e98,7);
LAB_02b95bd8:
    uVar4 = (*(code *)*puVar2)(plVar6,puVar2[1]);
    puVar1 = PTR_DAT_060727c8;
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
                    /* try { // try from 02b95cb4 to 02c95cbb has its CatchHandler @ 02b95db4 */
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
      if ((lVar3 != 0) &&
         (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
         lVar3 != 0)) {
                    /* try { // try from 02b95cd4 to 02c95cdb has its CatchHandler @ 02b95db8 */
        _Project_Scripts_Backend_Services_TimeService__TryToGetSystemTime_2cd979c(lVar3,0);
        return 0;
                    /* try { // try from 02b95cdc to 02c95d8f has its CatchHandler @ 02b959f4 */
      }
      goto LAB_02b95d60;
    }
  }
  puVar1 = PTR_DAT_0607ba50;
                    /* try { // try from 02b95bfc to 02c95c47 has its CatchHandler @ 02b95dc8 */
  (**(code **)(*param_1 + 0x2d8))(0,param_1,*(undefined8 *)(*param_1 + 0x2e0));
  lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x20) == 2)) {
    lVar3 = *param_1;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06075638) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0x20) * 0x10 + 0x138);
          goto LAB_02b95cf4;
        }
        uVar4 = uVar4 - 1;
                    /* try { // try from 02b95c50 to 02c95c57 has its CatchHandler @ 02b95dbc */
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x20);
LAB_02b95cf4:
    (*(code *)*puVar2)(param_1,puVar2[1]);
  }
  (**(code **)(*param_1 + 0x448))(param_1,3,*(undefined8 *)(*param_1 + 0x450));
  (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
  lVar3 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (lVar3 == 0) {
    (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
  }
  return 1;
}


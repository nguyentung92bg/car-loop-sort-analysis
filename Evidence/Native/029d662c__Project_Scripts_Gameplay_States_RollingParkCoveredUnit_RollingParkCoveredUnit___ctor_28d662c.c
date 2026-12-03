/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$.ctor
void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit___ctor (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, int32_t stateType, _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* stateData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$.ctor
   void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit___ctor
   (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, int32_t stateType,
   _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* stateData,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit___ctor_28d662c
               (long *param_1,undefined8 param_2,undefined4 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = PTR_DAT_06071410;
  if ((bRam000000000646d5a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410);
    bRam000000000646d5a5 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  (**(code **)(*param_1 + 0x208))(param_1,param_2,*(undefined8 *)(*param_1 + 0x210));
  *(undefined4 *)(param_1 + 2) = param_3;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Items_StateID___ctor_2b68454(lVar5,param_3,0);
  param_1 = param_1 + 3;
  *param_1 = lVar5;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


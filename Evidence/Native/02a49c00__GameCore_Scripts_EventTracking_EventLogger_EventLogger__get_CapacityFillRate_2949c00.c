/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_CapacityFillRate
double _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_CapacityFillRate
   double _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate (const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate_2949c00(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  
  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  dVar5 = 0.0;
  uVar6 = 0;
  if ((lVar3 != 0) &&
     (iVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_Capacity_2ce445c(lVar3,0), iVar1 != 0))
  {
    iVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_Size_2ce4440(lVar3,0);
    iVar2 = _Project_Scripts_Backend_Models_TeamInfo__get_Capacity_2ce445c(lVar3,0);
    dVar5 = (double)iVar1 / (double)iVar2;
    uVar6 = 0;
  }
  auVar4._8_8_ = uVar6;
  auVar4._0_8_ = dVar5;
  return auVar4;
}


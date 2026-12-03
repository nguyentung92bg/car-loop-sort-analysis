/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.ActivationInfo$$.ctor
void _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo___ctor (_GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o __this, System_DateTime_o startDate, System_DateTime_o finishDate, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, _GameCore_Modules_LiveEvents_Scripts_BaseUIController_o* uiController, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.ActivationInfo$$.ctor
   void _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo___ctor
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o __this, System_DateTime_o
   startDate, System_DateTime_o finishDate,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config,
   _GameCore_Modules_LiveEvents_Scripts_BaseUIController_o* uiController, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo___ctor_2ae7e74
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  thunk_FUN_028d9024(param_1 + 2,param_4);
  param_1 = param_1 + 3;
  *param_1 = param_5;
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


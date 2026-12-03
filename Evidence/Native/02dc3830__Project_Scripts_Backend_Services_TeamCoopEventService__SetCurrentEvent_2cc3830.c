/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$SetCurrentEvent
void _Project_Scripts_Backend_Services_TeamCoopEventService__SetCurrentEvent (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventResponse_o* response, bool hasResults, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$SetCurrentEvent
   void _Project_Scripts_Backend_Services_TeamCoopEventService__SetCurrentEvent
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this,
   ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventResponse_o* response, bool hasResults,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamCoopEventService__SetCurrentEvent_2cc3830
               (long param_1,undefined8 param_2,byte param_3)

{
  long lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18));
  lVar1 = *(long *)(param_1 + 0x28);
  *(byte *)(param_1 + 0x20) = param_3 & 1;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dc3878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x28));
    return;
  }
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.KillRule$$IsRevisionKilled
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__IsRevisionKilled (_GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule_o* __this, int32_t revision, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.KillRule$$IsRevisionKilled
   bool _GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__IsRevisionKilled
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule_o* __this, int32_t revision, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__IsRevisionKilled_2af7170
               (long param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) == 1) {
    return *(int *)(param_1 + 0x24) < 1 || param_2 < *(int *)(param_1 + 0x24);
  }
  return true;
}


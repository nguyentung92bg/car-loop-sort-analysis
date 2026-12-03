/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleOperationError
int64_t _Project_Scripts_Backend_Services_TeamService__HandleOperationError (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Exception_o* exception, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleOperationError
   int64_t _Project_Scripts_Backend_Services_TeamService__HandleOperationError
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Exception_o* exception, const
   MethodInfo* method); */

ulong _Project_Scripts_Backend_Services_TeamService__HandleOperationError_2cc7a08
                (undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = _Project_Scripts_Backend_Services_TeamService__GetErrorCode_2cc7984(param_2);
  if ((uVar1 | 2) == 0x3ee) {
    auVar2 = _Project_Scripts_Backend_Services_TeamService__RefreshMyTeam_2cc76c4(param_1);
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar2._0_8_,auVar2._8_8_,0);
  }
  return uVar1;
}


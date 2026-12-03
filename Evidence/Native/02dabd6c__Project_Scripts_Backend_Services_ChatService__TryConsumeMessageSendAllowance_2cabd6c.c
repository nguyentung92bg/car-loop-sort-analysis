/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$TryConsumeMessageSendAllowance
bool _Project_Scripts_Backend_Services_ChatService__TryConsumeMessageSendAllowance (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t* remainingCooldownSeconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$TryConsumeMessageSendAllowance
   bool _Project_Scripts_Backend_Services_ChatService__TryConsumeMessageSendAllowance
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t* remainingCooldownSeconds,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_ChatService__TryConsumeMessageSendAllowance_2cabd6c(long param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  
  uVar2 = _Project_Scripts_Backend_Services_ChatService__IsSendOnCooldown_2cabde4();
  if ((uVar2 & 1) == 0) {
    fVar4 = (float)UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
    if ((*(int *)(param_1 + 0x74) == 0) || (30.0 <= fVar4 - *(float *)(param_1 + 0x70))) {
      uVar3 = 1;
      *(float *)(param_1 + 0x70) = fVar4;
      *(undefined4 *)(param_1 + 0x74) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x74) + 1;
      *(int *)(param_1 + 0x74) = iVar1;
      if (5 < iVar1) {
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(float *)(param_1 + 0x78) = fVar4 + 30.0;
      }
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


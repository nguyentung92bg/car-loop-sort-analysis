/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$IsSendOnCooldown
bool _Project_Scripts_Backend_Services_ChatService__IsSendOnCooldown (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t* remainingCooldownSeconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$IsSendOnCooldown
   bool _Project_Scripts_Backend_Services_ChatService__IsSendOnCooldown
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t* remainingCooldownSeconds,
   const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__IsSendOnCooldown_2cabde4
               (long param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  fVar3 = *(float *)(param_1 + 0x78);
  if (fVar3 <= fVar2) {
    iVar1 = 0;
  }
  else {
    if (cRam000000000646d881 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d881 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar1 = -0x80000000;
    if ((float)(int)(fVar3 - fVar2) != INFINITY) {
      iVar1 = (int)(fVar3 - fVar2);
    }
  }
  *param_2 = iVar1;
  return fVar2 < fVar3;
}


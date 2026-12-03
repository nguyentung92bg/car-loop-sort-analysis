/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_IsChatConnected
bool _Project_Scripts_Backend_Services_ChatService__get_IsChatConnected (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_IsChatConnected
   bool _Project_Scripts_Backend_Services_ChatService__get_IsChatConnected
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__get_IsChatConnected_2ca3d4c(long param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* try { // try from 02da3d50 to 02ea3eff has its CatchHandler @ 02da3d50
                       catch() { ... } // from try @ 02da3d50 with catch @ 02da3d50
                       catch() { ... } // from try @ 02da4090 with catch @ 02da3d50
                       catch() { ... } // from try @ 02da4130 with catch @ 02da3d50
                       catch() { ... } // from try @ 02da4138 with catch @ 02da3d50
                       catch() { ... } // from try @ 02da41f4 with catch @ 02da3d50 */
  if (*(char *)(param_1 + 0x10) == '\0') {
    bVar1 = false;
  }
  else {
    iVar2 = ElephantSocial_Chat_Core_ElephantChat__get_ConnectionState_2c4bba4(0);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}


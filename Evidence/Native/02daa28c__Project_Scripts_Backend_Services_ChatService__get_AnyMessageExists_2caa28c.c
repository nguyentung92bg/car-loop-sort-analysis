/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_AnyMessageExists
bool _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_AnyMessageExists
   bool _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists_2caa28c(long param_1)

{
  if ((bRam000000000646f841 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798e8);
    bRam000000000646f841 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return 0 < *(int *)(*(long *)(param_1 + 0x20) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


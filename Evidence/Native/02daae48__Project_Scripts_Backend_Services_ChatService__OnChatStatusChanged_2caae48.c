/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnChatStatusChanged
void _Project_Scripts_Backend_Services_ChatService__OnChatStatusChanged (_Project_Scripts_Backend_Services_ChatService_o* __this, bool available, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnChatStatusChanged
   void _Project_Scripts_Backend_Services_ChatService__OnChatStatusChanged
   (_Project_Scripts_Backend_Services_ChatService_o* __this, bool available, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_ChatService__OnChatStatusChanged_2caae48
               (long param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000646f84d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087e10);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f84d = 1;
  }
  puVar1 = PTR_DAT_06087e10;
  if ((param_2 & 1) != 0) {
    _Project_Scripts_Backend_Services_ChatService__GetMessagesAsync_2caaefc
              (&uStack_78,param_1,0x3c,*(undefined8 *)PTR_DAT_0606e300);
    uStack_48 = uStack_70;
    uStack_50 = uStack_78;
    uStack_38 = uStack_60;
    uStack_40 = uStack_68;
    uStack_30 = uStack_58;
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_ValueTuple_bool__object__bool___329ccec
              (&uStack_50,*(undefined8 *)puVar1);
  }
  lVar2 = *(long *)(param_1 + 0x58);
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),param_2 & 1,*(undefined8 *)(lVar2 + 0x28));
  }
  return;
}


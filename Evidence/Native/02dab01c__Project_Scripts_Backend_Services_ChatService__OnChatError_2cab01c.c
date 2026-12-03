/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnChatError
void _Project_Scripts_Backend_Services_ChatService__OnChatError (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* title, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnChatError
   void _Project_Scripts_Backend_Services_ChatService__OnChatError
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* title,
   System_String_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__OnChatError_2cab01c
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar4 = PTR_DAT_06087e38;
  puVar3 = PTR_DAT_06087e30;
  puVar2 = PTR_DAT_06083868;
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f84e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06083868);
    FUN_028c25b8(PTR_DAT_06087e30);
    FUN_028c25b8(PTR_DAT_06087e38);
    bRam000000000646f84e = 1;
  }
  uVar5 = System_String__Concat_4d381b0
                    (*(undefined8 *)puVar3,param_2,*(undefined8 *)puVar2,param_3,0);
  _GameCore_Scripts_Utilities_Debugger_Log__Error_2d188e8(*(undefined8 *)puVar4,uVar5,0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _Project_Scripts_Backend_ServiceLocator__ReportConnectionFailure_2ca2e50();
  lVar6 = *(long *)(param_1 + 0x50);
  if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dab110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),param_3,*(undefined8 *)(lVar6 + 0x28))
    ;
    return;
  }
  return;
}


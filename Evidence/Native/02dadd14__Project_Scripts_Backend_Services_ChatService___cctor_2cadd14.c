/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$.cctor
void _Project_Scripts_Backend_Services_ChatService___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$.cctor
   void _Project_Scripts_Backend_Services_ChatService___cctor (const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService___cctor_2cadd14(void)

{
  undefined *puVar1;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_06087bf0;
  if ((bRam000000000646f86d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087bf0);
    bRam000000000646f86d = 1;
  }
  uStack_18 = 0;
  System_DateTime___ctor_4e90fe4(&uStack_18,0x7b2,1,1,0,0,0,1,0);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uStack_18;
  return;
}


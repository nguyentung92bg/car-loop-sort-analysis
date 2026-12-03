/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$Execute
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Commands_Commands_PanelCommand__Execute (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$Execute
   Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Commands_Commands_PanelCommand__Execute
   (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Commands_Commands_PanelCommand__Execute_2987d90(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060763d0;
  if ((bRam000000000646dca4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d0);
    bRam000000000646dca4 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  thunk_FUN_028d9024(&uStack_40,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
  uStack_48 = CONCAT44(uStack_48._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PanelCommand__Execute_d__2__30e6584
            (&uStack_40,&uStack_48,*(undefined8 *)puVar1);
  return 0;
}


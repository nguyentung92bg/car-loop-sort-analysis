/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$Complete
void _GameCore_Scripts_Commands_Commands_PanelCommand__Complete (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$Complete
   void _GameCore_Scripts_Commands_Commands_PanelCommand__Complete
   (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_PanelCommand__Complete_2987e2c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  if ((bRam000000000646dca5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dca5 = 1;
  }
  puVar1 = PTR_DAT_06070fe0;
  if (*(int *)(param_1 + 0x20) != 2) {
    lVar2 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),0,*(undefined8 *)(lVar2 + 0x28));
    }
  }
  if ((bRam000000000646dc9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc9f = 1;
  }
  puVar1 = PTR_DAT_06070fe0;
  plVar3 = (long *)(param_1 + 0x28);
  lVar2 = *plVar3;
  *(undefined2 *)(param_1 + 0x10) = 0x100;
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
  }
  *plVar3 = 0;
  thunk_FUN_028d9024(plVar3,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a8744c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),param_1,*(undefined8 *)(lVar2 + 0x28))
    ;
    return;
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$.ctor
void _GameCore_Scripts_Commands_Commands_PanelCommand___ctor (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, _GameCore_Scripts_UI_Panel_Panel_o* panel, System_Func_UniTask__o* task, bool withMask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$.ctor
   void _GameCore_Scripts_Commands_Commands_PanelCommand___ctor
   (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, _GameCore_Scripts_UI_Panel_Panel_o*
   panel, System_Func_UniTask__o* task, bool withMask, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24
               (long param_1,long param_2,undefined8 param_3,byte param_4)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x18) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),param_3);
  *(long *)(param_1 + 0x38) = param_2;
  *(byte *)(param_1 + 0x30) = param_4 & 1;
  thunk_FUN_028d9024((long *)(param_1 + 0x38),param_2);
  if (param_2 != 0) {
    plVar4 = (long *)(param_2 + 0x20);
    *plVar4 = param_1;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar4 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


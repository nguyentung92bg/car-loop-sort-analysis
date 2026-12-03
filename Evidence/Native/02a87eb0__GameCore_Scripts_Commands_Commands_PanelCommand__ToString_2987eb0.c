/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$ToString
System_String_o* _GameCore_Scripts_Commands_Commands_PanelCommand__ToString (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.PanelCommand$$ToString
   System_String_o* _GameCore_Scripts_Commands_Commands_PanelCommand__ToString
   (_GameCore_Scripts_Commands_Commands_PanelCommand_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_PanelCommand__ToString_2987eb0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = UnityEngine_Object__get_name_586c4a4(lVar2,0);
    if (lVar2 != 0) {
      return;
    }
  }
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (plVar1 = (long *)System_Delegate__get_Method_4efd24c(*(long *)(param_1 + 0x18),0),
     plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02a87480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Commands.Commands.BaseCommand$$ToString
System_String_o* _GameCore_Scripts_Commands_Commands_BaseCommand__ToString (_GameCore_Scripts_Commands_Commands_BaseCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.BaseCommand$$ToString
   System_String_o* _GameCore_Scripts_Commands_Commands_BaseCommand__ToString
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_BaseCommand__ToString_298745c(long param_1)

{
  long *plVar1;
  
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


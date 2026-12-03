/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$.ctor
void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Func_UniTask__o* task, bool withMask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$.ctor
   void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor
   (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Func_UniTask__o*
   task, bool withMask, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_2988244
               (long param_1,long *param_2,undefined8 param_3,byte param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  
  if ((bRam000000000646dca8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    bRam000000000646dca8 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x18) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),param_3);
  *(long *)(param_1 + 0x38) = (long)param_2;
  *(byte *)(param_1 + 0x30) = param_4 & 1;
  thunk_FUN_028d9024((long *)(param_1 + 0x38),param_2);
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = *param_2;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_060763d8) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0xe) * 0x10 + 0x138);
        goto LAB_02a88310;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_060763d8,0xe);
LAB_02a88310:
                    /* WARNING: Could not recover jumptable at 0x02a88328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_2,param_1,puVar1[1]);
  return;
}


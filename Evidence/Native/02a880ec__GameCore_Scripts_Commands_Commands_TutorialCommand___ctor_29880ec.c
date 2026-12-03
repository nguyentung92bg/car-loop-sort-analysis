/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$.ctor
void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Enum_o* startIndex, System_Func_UniTask__o* task, bool withMask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$.ctor
   void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor
   (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Enum_o* startIndex,
   System_Func_UniTask__o* task, bool withMask, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_29880ec
               (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,byte param_5)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646dca7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    bRam000000000646dca7 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x18) = param_4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),param_4);
  *(long *)(param_1 + 0x38) = (long)param_2;
  *(byte *)(param_1 + 0x30) = param_5 & 1;
  thunk_FUN_028d9024((long *)(param_1 + 0x38),param_2);
  puVar1 = PTR_DAT_060763d8;
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *param_2;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060763d8) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xc) * 0x10 + 0x138);
        goto LAB_02a881c0;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_060763d8,0xc);
LAB_02a881c0:
  (*(code *)*puVar2)(param_2,param_3,puVar2[1]);
  lVar3 = *param_2;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xe) * 0x10 + 0x138);
        goto LAB_02a88220;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0xe);
LAB_02a88220:
                    /* WARNING: Could not recover jumptable at 0x02a8823c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_2,param_1,puVar2[1]);
  return;
}


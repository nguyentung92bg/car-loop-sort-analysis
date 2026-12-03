/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$Complete
void _GameCore_Scripts_Commands_Commands_TutorialCommand__Complete (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.Commands.TutorialCommand$$Complete
   void _GameCore_Scripts_Commands_Commands_TutorialCommand__Complete
   (_GameCore_Scripts_Commands_Commands_TutorialCommand_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Commands_Commands_TutorialCommand__Complete_29883d0(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646dcaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    bRam000000000646dcaa = 1;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    plVar6 = *(long **)(param_1 + 0x38);
    *(undefined2 *)(param_1 + 0x10) = 0x100;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060763d8) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 9) * 0x10 + 0x138);
          goto LAB_02a8846c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060763d8,9);
LAB_02a8846c:
    (*(code *)*puVar2)(plVar6,0,puVar2[1]);
  }
  if ((bRam000000000646dc9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc9f = 1;
  }
  puVar1 = PTR_DAT_06070fe0;
  plVar6 = (long *)(param_1 + 0x28);
  lVar3 = *plVar6;
  *(undefined2 *)(param_1 + 0x10) = 0x100;
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
  }
  *plVar6 = 0;
  thunk_FUN_028d9024(plVar6,0);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a8744c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),param_1,*(undefined8 *)(lVar3 + 0x28))
    ;
    return;
  }
  return;
}


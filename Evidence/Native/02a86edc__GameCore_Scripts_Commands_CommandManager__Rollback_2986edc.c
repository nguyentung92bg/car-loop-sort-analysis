/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Rollback
void _GameCore_Scripts_Commands_CommandManager__Rollback (_GameCore_Scripts_Commands_Commands_BaseCommand_o* commandToRollback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$Rollback
   void _GameCore_Scripts_Commands_CommandManager__Rollback
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* commandToRollback, const MethodInfo* method);
    */

void _GameCore_Scripts_Commands_CommandManager__Rollback_2986edc(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc98 = 1;
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06072c60;
  if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
    return;
  }
  while( true ) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
      lVar8 = *(long *)(lVar5 + 0xb8);
      lVar9 = *(long *)(lVar8 + 0x10);
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
        lVar8 = *(long *)(lVar5 + 0xb8);
      }
      lVar8 = *(long *)(lVar8 + 0x10);
    }
    else {
      lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
      lVar9 = lVar8;
    }
    if (lVar9 == param_1) break;
    _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar8);
    lVar5 = *(long *)puVar2;
    lVar9 = *(long *)(lVar5 + 0xb8);
    if (*(long *)(lVar9 + 0x10) == 0) goto LAB_02a87098;
    if (*(char *)(*(long *)(lVar9 + 0x10) + 0x10) != '\0') {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
        lVar9 = *(long *)(lVar5 + 0xb8);
      }
      plVar7 = *(long **)(lVar9 + 0x10);
      if (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar3)) {
          plVar7 = (long *)plVar7[7];
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
            goto LAB_02a87024;
          }
          goto LAB_02a87098;
        }
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar7 = *(long **)(lVar9 + 0x10);
      if (plVar7 == (long *)0x0) goto LAB_02a87098;
      (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
    }
LAB_02a87024:
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar5 = *(long *)puVar2;
  }
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0x10) != '\0') {
      return;
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_060713e8;
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar5 = *(long *)puVar2;
      plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
      if (plVar7 != (long *)0x0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
          plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
          if (plVar7 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar7[2] == '\0') {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            plVar7 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
            if (plVar7 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x178);
          uVar6 = *(undefined8 *)(*plVar7 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
        lVar5 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar5 = **(long **)(lVar5 + 0xb8);
        if (lVar5 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
          plVar7 = *(long **)(lVar5 + 0x40);
          uVar6 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar7,uVar6);
          return;
        }
      }
    }
    return;
  }
LAB_02a87098:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


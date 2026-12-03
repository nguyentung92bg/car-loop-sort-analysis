/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemoveCommandDirectly
void _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemoveCommandDirectly
   void _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076288);
    FUN_028c25b8(PTR_DAT_06076308);
    FUN_028c25b8(PTR_DAT_060762f8);
    FUN_028c25b8(PTR_DAT_06076300);
    bRam000000000646dc8f = 1;
  }
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((param_1 == 0) || ((uVar3 & 1) == 0)) {
    return;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (lVar4 != 0) {
    uVar3 = System_Runtime_CompilerServices_ConditionalWeakTable_object__object___TryGetValue_45c2a08
                      (lVar4,param_1,&uStack_28,*(undefined8 *)PTR_DAT_06076308);
    if ((uVar3 & 1) != 0) {
      plVar6 = (long *)(param_1 + 0x28);
      plVar5 = (long *)System_Delegate__Remove_4ef969c(*plVar6,uStack_28,0);
      if (plVar5 == (long *)0x0) {
        *plVar6 = 0;
      }
      else {
        lVar4 = *(long *)PTR_DAT_0606e0d8;
        if ((*plVar5 != lVar4) || (*plVar6 = (long)plVar5, *plVar5 != lVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar5);
        }
      }
      thunk_FUN_028d9024(plVar6,plVar5);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
      if (lVar4 == 0) goto LAB_02a8610c;
      System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Remove_45c27b8
                (lVar4,param_1,*(undefined8 *)PTR_DAT_06076288);
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_060762f8;
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar4 != 0) {
      uVar3 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                        (lVar4,param_1,*(undefined8 *)PTR_DAT_060762f8);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c(lVar4);
        lVar4 = *(long *)puVar1;
      }
      if ((uVar3 & 1) == 0) {
        lVar4 = **(long **)(lVar4 + 0xb8);
        if (lVar4 == 0) goto LAB_02a8610c;
        uVar3 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                          (lVar4,param_1,*(undefined8 *)puVar2);
        if ((uVar3 & 1) == 0) {
          return;
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = **(long **)(lVar4 + 0xb8);
      }
      else {
        lVar4 = (*(long **)(lVar4 + 0xb8))[1];
      }
      if (lVar4 != 0) {
        System_Collections_Generic_LinkedList_object___Remove_34baf14
                  (lVar4,param_1,*(undefined8 *)PTR_DAT_06076300);
        return;
      }
    }
  }
LAB_02a8610c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


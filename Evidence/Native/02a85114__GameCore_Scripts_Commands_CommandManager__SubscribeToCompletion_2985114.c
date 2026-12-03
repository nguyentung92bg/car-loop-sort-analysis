/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SubscribeToCompletion
void _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SubscribeToCompletion
   void _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

void _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  
  puVar5 = PTR_DAT_06076278;
  if ((bRam000000000646dc8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076280);
    FUN_028c25b8(PTR_DAT_06076288);
    FUN_028c25b8(PTR_DAT_06076290);
    FUN_028c25b8(PTR_DAT_06076278);
    bRam000000000646dc8a = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar5 = PTR_DAT_060713e8;
  if (lVar7 != 0) {
    plVar10 = (long *)(lVar7 + 0x10);
    *plVar10 = param_1;
    thunk_FUN_028d9024(plVar10,param_1);
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar5;
    }
    puVar6 = PTR_DAT_06076290;
    puVar4 = PTR_DAT_0606e0d8;
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
    if (lVar8 != 0) {
      System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Remove_45c27b8
                (lVar8,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)PTR_DAT_06076288);
      uVar12 = *(undefined8 *)(lVar7 + 0x10);
      lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action___ctor_4e298ac(uVar9,lVar7,*(undefined8 *)puVar6,0);
      if (lVar8 != 0) {
        System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Add_45c247c
                  (lVar8,uVar12,uVar9,*(undefined8 *)PTR_DAT_06076280);
        if (*plVar10 != 0) {
          plVar11 = (long *)(*plVar10 + 0x28);
          lVar8 = *plVar11;
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Action___ctor_4e298ac(uVar9,lVar7,*(undefined8 *)puVar6,0);
          plVar10 = (long *)System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
          if (plVar10 == (long *)0x0) {
            *plVar11 = 0;
          }
          else {
            lVar7 = *(long *)puVar4;
            if ((*plVar10 != lVar7) || (*plVar11 = (long)plVar10, *plVar10 != lVar7)) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(plVar10);
            }
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


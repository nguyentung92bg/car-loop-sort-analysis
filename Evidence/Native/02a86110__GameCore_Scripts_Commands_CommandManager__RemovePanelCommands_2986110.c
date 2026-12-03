/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemovePanelCommands
int32_t _GameCore_Scripts_Commands_CommandManager__RemovePanelCommands (System_Func_Panel__bool__o* predicate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$RemovePanelCommands
   int32_t _GameCore_Scripts_Commands_CommandManager__RemovePanelCommands
   (System_Func_Panel__bool__o* predicate, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Commands_CommandManager__RemovePanelCommands_2986110(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076310);
    FUN_028c25b8(PTR_DAT_06076318);
    FUN_028c25b8(PTR_DAT_06076320);
    FUN_028c25b8(PTR_DAT_06076328);
    FUN_028c25b8(PTR_DAT_06076330);
    FUN_028c25b8(PTR_DAT_06076338);
    FUN_028c25b8(PTR_DAT_06076340);
    bRam000000000646dc90 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  lStack_28 = 0;
  uStack_30 = param_1;
  thunk_FUN_028d9024(&uStack_30,param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076340);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar3,*(undefined8 *)PTR_DAT_06076330);
  lStack_28 = lVar3;
  thunk_FUN_028d9024(&lStack_28,lVar3);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  _GameCore_Scripts_Commands_CommandManager___RemovePanelCommands_g__CollectMatchingCommands_23_0_298634c
            (*(undefined8 *)(*(long *)(lVar3 + 0xb8) + 8),&uStack_30);
  _GameCore_Scripts_Commands_CommandManager___RemovePanelCommands_g__CollectMatchingCommands_23_0_298634c
            (**(undefined8 **)(*(long *)puVar1 + 0xb8),&uStack_30);
  if (lStack_28 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,lStack_28,*(undefined8 *)PTR_DAT_06076328);
    puVar1 = PTR_DAT_06076318;
    while (uVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_38 + 0x1b8))(plStack_38,0,0,*(undefined8 *)(*plStack_38 + 0x1c0));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_06076310);
    if (lStack_28 != 0) {
      return *(undefined4 *)(lStack_28 + 0x18);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


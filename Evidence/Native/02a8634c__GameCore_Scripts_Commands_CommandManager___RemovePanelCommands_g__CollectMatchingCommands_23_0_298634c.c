/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$<RemovePanelCommands>g__CollectMatchingCommands|23_0
void _GameCore_Scripts_Commands_CommandManager___RemovePanelCommands_g__CollectMatchingCommands_23_0 (System_Collections_Generic_LinkedList_BaseCommand__o* flow, _GameCore_Scripts_Commands_CommandManager___c__DisplayClass23_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Commands.CommandManager$$<RemovePanelCommands>g__CollectMatchingCommands|23_0
   void 
   _GameCore_Scripts_Commands_CommandManager___RemovePanelCommands_g__CollectMatchingCommands_23_0
   (System_Collections_Generic_LinkedList_BaseCommand__o* flow,
   _GameCore_Scripts_Commands_CommandManager___c__DisplayClass23_0_o* , const MethodInfo* method);
    */

void _GameCore_Scripts_Commands_CommandManager___RemovePanelCommands_g__CollectMatchingCommands_23_0_298634c
               (long param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  
  if ((bRam000000000646dc9c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762c8);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762c0);
    FUN_028c25b8(PTR_DAT_06076348);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc9c = 1;
  }
  puVar8 = PTR_DAT_06076348;
  puVar7 = PTR_DAT_060762c8;
  puVar6 = PTR_DAT_06072c60;
  puVar5 = PTR_DAT_060713e8;
  puVar4 = PTR_DAT_0606d8f8;
  if (param_1 != 0) {
    lVar3 = *(long *)(param_1 + 0x10);
    while( true ) {
      while( true ) {
        do {
          do {
            do {
              do {
                if (lVar3 == 0) {
                  return;
                }
                lVar9 = System_Collections_Generic_LinkedListNode_object___get_Next_34b7fd4
                                  (lVar3,*(undefined8 *)puVar7);
                plVar14 = *(long **)(lVar3 + 0x28);
                lVar3 = lVar9;
              } while (plVar14 == (long *)0x0);
              bVar1 = *(byte *)(*(long *)puVar6 + 0x130);
            } while ((*(byte *)(*plVar14 + 0x130) < bVar1) ||
                    (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar6
                    ));
            lVar9 = plVar14[7];
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
          } while ((uVar10 & 1) == 0);
          lVar9 = *param_2;
          if (lVar9 == 0) goto LAB_02a86534;
          uVar10 = (**(code **)(lVar9 + 0x18))
                             (*(undefined8 *)(lVar9 + 0x40),plVar14[7],*(undefined8 *)(lVar9 + 0x28)
                             );
        } while ((uVar10 & 1) == 0);
        if ((char)plVar14[2] != '\0') break;
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(plVar14);
      }
      lVar9 = param_2[1];
      if (lVar9 == 0) break;
      lVar11 = plVar14[7];
      lVar12 = *(long *)(lVar9 + 0x10);
      lVar13 = *(long *)puVar8;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar12 == 0) break;
      uVar2 = *(uint *)(lVar9 + 0x18);
      if (uVar2 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar2 + 1;
        plVar14 = (long *)(lVar12 + (long)(int)uVar2 * 8 + 0x20);
        *plVar14 = lVar11;
        thunk_FUN_028d9024(plVar14);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar9,lVar11,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
LAB_02a86534:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


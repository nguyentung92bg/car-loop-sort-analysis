/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SearchInFlow
System_ValueTuple_LinkedListNode_BaseCommand___int__o _GameCore_Scripts_Commands_CommandManager__SearchInFlow (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Commands.CommandManager$$SearchInFlow
   System_ValueTuple_LinkedListNode_BaseCommand___int__o
   _GameCore_Scripts_Commands_CommandManager__SearchInFlow
   (_GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(long *param_1)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646dc97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060762c8);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060762d0);
    bRam000000000646dc97 = 1;
  }
  puVar6 = PTR_DAT_060762d0;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713e8;
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      lVar7 = *(long *)PTR_DAT_060713e8;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      puVar5 = PTR_DAT_060762c8;
      puVar3 = PTR_DAT_0606d8f8;
      if (**(long **)(lVar7 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *(long *)(**(long **)(lVar7 + 0xb8) + 0x10);
      if (lVar7 != 0) {
        iVar11 = 0;
        do {
          plVar10 = *(long **)(lVar7 + 0x28);
          if (plVar10 != (long *)0x0) {
            bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
            if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
               (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar4)) {
              lVar12 = plVar10[7];
              lVar13 = param_1[7];
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = UnityEngine_Object__op_Equality_58695f4(lVar12,lVar13,0);
              if ((uVar8 & 1) != 0) {
                uVar9 = *(undefined8 *)puVar6;
                goto LAB_02a85714;
              }
            }
          }
          lVar7 = System_Collections_Generic_LinkedListNode_object___get_Next_34b7fd4
                            (lVar7,*(undefined8 *)puVar5);
          iVar11 = iVar11 + 1;
        } while (lVar7 != 0);
      }
    }
  }
  uVar9 = *(undefined8 *)puVar6;
  iVar11 = -1;
  lVar7 = 0;
LAB_02a85714:
  uStack_58 = 0;
  uStack_60 = 0;
  System_ValueTuple_object__int____ctor_3e0b4b8(&uStack_60,lVar7,iVar11,uVar9);
  auVar2._8_8_ = uStack_58;
  auVar2._0_8_ = uStack_60;
  return auVar2;
}


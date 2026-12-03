/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolder$$GetTransferPriority
int32_t _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__GetTransferPriority (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolder$$GetTransferPriority
   int32_t
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__GetTransferPriority
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* __this, const
   MethodInfo* method); */

int _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__GetTransferPriority_28dcc6c
              (void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dStack_28;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d669 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d669 = 1;
  }
  puVar2 = PTR_DAT_06071368;
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar6 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar6 == 0)) ||
      (lVar6 = *(long *)(lVar6 + 0x40), lVar6 == 0)) ||
     ((lVar6 = *(long *)(lVar6 + 0x30), lVar6 == 0 || (lVar6 = *(long *)(lVar6 + 0x20), lVar6 == 0))
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d595 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071370,4,0);
    FUN_028c25b8(PTR_DAT_06071378);
    FUN_028c25b8(PTR_DAT_06071380);
    FUN_028c25b8(PTR_DAT_06071388);
    FUN_028c25b8(PTR_DAT_06071368);
    bRam000000000646d595 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar1 = PTR_DAT_06071380;
  if (lVar4 == 0) {
LAB_029c9de0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar4 + 0x10) = 4;
  puVar2 = PTR_DAT_06071388;
  lVar7 = *(long *)(lVar6 + 0x18);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Predicate_Int32Enum____ctor_3873474(uVar5,lVar4,*(undefined8 *)puVar2,0);
  if (lVar7 == 0) goto LAB_029c9de0;
  iVar3 = System_Collections_Generic_List_Int32Enum___FindIndex_358e7bc
                    (lVar7,uVar5,*(undefined8 *)PTR_DAT_06071370);
  if (iVar3 == -1) {
    return 0;
  }
  if (*(long *)(lVar6 + 0x18) == 0) goto LAB_029c9de0;
  fVar8 = (float)func_0x05c86cc0(0x41200000,
                                 (float)(*(int *)(*(long *)(lVar6 + 0x18) + 0x18) - iVar3));
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar10 = (double)fVar8;
  dVar9 = (double)FUN_05c86cb0(dVar10,&dStack_28);
  if (0.0 <= fVar8) {
    if (dVar9 != 0.5) {
      dStack_28 = (double)(long)(dVar10 + 0.5);
      goto LAB_029c9db4;
    }
    dVar9 = 1.0;
  }
  else {
    if (dVar9 != -0.5) {
      dStack_28 = (double)(long)(dVar10 + -0.5);
      goto LAB_029c9db4;
    }
    dVar9 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar9;
  }
LAB_029c9db4:
  iVar3 = -0x80000000;
  if (dStack_28 != INFINITY) {
    iVar3 = (int)dStack_28;
  }
  return iVar3;
}


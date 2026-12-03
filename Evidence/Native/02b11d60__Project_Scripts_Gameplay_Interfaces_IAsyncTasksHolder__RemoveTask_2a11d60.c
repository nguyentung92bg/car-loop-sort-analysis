/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$RemoveTask
void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__RemoveTask (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, Il2CppObject* task, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$RemoveTask
   void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__RemoveTask
   (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, Il2CppObject* task, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__RemoveTask_2a11d60
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 unaff_x30;
  
  puVar1 = PTR_DAT_06079af0;
  if ((bRam000000000646e1b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_06079af8);
    FUN_028c25b8(PTR_DAT_06079b00);
    FUN_028c25b8(PTR_DAT_06079b08);
    FUN_028c25b8(PTR_DAT_06079b10);
    FUN_028c25b8(PTR_DAT_06079af0);
    bRam000000000646e1b9 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06079b10;
  puVar2 = PTR_DAT_06079b08;
  puVar1 = PTR_DAT_06071598;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_2);
    lVar10 = *param_1;
    lVar8 = *(long *)puVar1;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar8) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b11e68;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_02b11e68:
    lVar8 = (*(code *)*puVar6)(param_1,puVar6[1]);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar7,lVar5,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
      uVar4 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar8,uVar7,*(undefined8 *)PTR_DAT_06079af8);
      if ((int)uVar4 < 0) {
        return;
      }
      lVar8 = *param_1;
      lVar5 = *(long *)puVar1;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar5) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02b11f1c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar5,0);
LAB_02b11f1c:
      lVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (lVar5 != 0) {
        uVar9 = *(uint *)(lVar5 + 0x18);
        if (uVar9 <= uVar4) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,uVar4,*(undefined8 *)PTR_DAT_06079b00);
          uVar9 = *(uint *)(lVar5 + 0x18);
        }
        uVar9 = uVar9 - 1;
        *(uint *)(lVar5 + 0x18) = uVar9;
        if (uVar9 - uVar4 != 0 && (int)uVar4 <= (int)uVar9) {
          System_Array__Copy_4ed5c64
                    (*(undefined8 *)(lVar5 + 0x10),uVar4 + 1,*(undefined8 *)(lVar5 + 0x10),uVar4,
                     uVar9 - uVar4,0,in_x6,in_x7,unaff_x30);
          uVar9 = *(uint *)(lVar5 + 0x18);
        }
        lVar8 = *(long *)(lVar5 + 0x10);
        if (lVar8 != 0) {
          if (uVar9 < *(uint *)(lVar8 + 0x18)) {
            puVar6 = (undefined8 *)(lVar8 + (long)(int)uVar9 * 8 + 0x20);
            *puVar6 = 0;
            thunk_FUN_028d9024(puVar6,0);
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


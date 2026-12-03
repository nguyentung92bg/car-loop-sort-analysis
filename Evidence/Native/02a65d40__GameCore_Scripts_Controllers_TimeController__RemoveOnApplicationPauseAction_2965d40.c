/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RemoveOnApplicationPauseAction
void _GameCore_Scripts_Controllers_TimeController__RemoveOnApplicationPauseAction (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_bool__o* action, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RemoveOnApplicationPauseAction
   void _GameCore_Scripts_Controllers_TimeController__RemoveOnApplicationPauseAction
   (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_bool__o* action, const
   MethodInfo* method); */

int _GameCore_Scripts_Controllers_TimeController__RemoveOnApplicationPauseAction_2965d40
              (long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  puVar4 = PTR_DAT_06075af8;
  if ((bRam000000000646db8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075b00);
    FUN_028c25b8(PTR_DAT_06075b08);
    FUN_028c25b8(PTR_DAT_06075b10);
    FUN_028c25b8(PTR_DAT_06075af8);
    bRam000000000646db8d = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar5 = PTR_DAT_06075b10;
  puVar4 = PTR_DAT_06075b08;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_2);
    lVar10 = *(long *)(param_1 + 0x38);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    System_Predicate_ValueTuple_object__int_____ctor_3871ce4(lVar7,lVar6,*(undefined8 *)puVar5,0);
    if (lVar10 != 0) {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06075b00);
      }
      uVar8 = (ulong)*(uint *)(lVar10 + 0x18);
      if ((int)*(uint *)(lVar10 + 0x18) < 1) {
        uVar14 = 0;
      }
      else {
        lVar6 = 0;
        uVar14 = 0;
        do {
          lVar9 = *(long *)(lVar10 + 0x10);
          if (lVar9 == 0) goto LAB_0360e6ac;
          if (*(uint *)(lVar9 + 0x18) <= uVar14) goto LAB_0360e6b0;
          if (lVar7 == 0) goto LAB_0360e6ac;
          uVar8 = (**(code **)(lVar7 + 0x18))
                            (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar9 + lVar6 + 0x20),
                             *(undefined8 *)(lVar9 + lVar6 + 0x28),*(undefined8 *)(lVar7 + 0x28));
          if ((uVar8 & 1) != 0) {
            uVar8 = (ulong)*(uint *)(lVar10 + 0x18);
            break;
          }
          uVar8 = (ulong)*(int *)(lVar10 + 0x18);
          uVar14 = uVar14 + 1;
          lVar6 = lVar6 + 0x10;
        } while ((long)uVar14 < (long)uVar8);
      }
      if ((int)uVar8 <= (int)uVar14) {
        return 0;
      }
      uVar12 = uVar14 & 0xffffffff;
      do {
        uVar14 = (ulong)((int)uVar14 + 1);
        do {
          uVar11 = (uint)uVar12;
          if ((int)uVar8 <= (int)uVar14) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar10 + 0x10),uVar12,(int)uVar8 - uVar11,0)
            ;
            iVar2 = *(int *)(lVar10 + 0x18);
            *(uint *)(lVar10 + 0x18) = uVar11;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            return iVar2 - uVar11;
          }
          uVar15 = -(uVar14 >> 0x1f & 1) & 0xfffffff000000000 | (uVar14 & 0xffffffff) << 4;
          uVar14 = (ulong)(int)uVar14;
          do {
            lVar6 = *(long *)(lVar10 + 0x10);
            if (lVar6 == 0) goto LAB_0360e6ac;
            if (*(uint *)(lVar6 + 0x18) <= (uint)uVar14) goto LAB_0360e6b0;
            if (lVar7 == 0) goto LAB_0360e6ac;
            uVar8 = (**(code **)(lVar7 + 0x18))
                              (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar6 + uVar15 + 0x20),
                               *(undefined8 *)(lVar6 + uVar15 + 0x28),*(undefined8 *)(lVar7 + 0x28))
            ;
            if ((uVar8 & 1) == 0) {
              uVar8 = (ulong)*(uint *)(lVar10 + 0x18);
              break;
            }
            uVar8 = (ulong)*(int *)(lVar10 + 0x18);
            uVar14 = uVar14 + 1;
            uVar15 = uVar15 + 0x10;
          } while ((long)uVar14 < (long)uVar8);
          uVar13 = (uint)uVar14;
        } while ((int)uVar8 <= (int)uVar13);
        lVar6 = *(long *)(lVar10 + 0x10);
        if (lVar6 == 0) {
LAB_0360e6ac:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((*(uint *)(lVar6 + 0x18) <= uVar13) || (*(uint *)(lVar6 + 0x18) <= uVar11)) {
LAB_0360e6b0:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar3 = (undefined8 *)(lVar6 + 0x20 + (long)(int)uVar13 * 0x10);
        uVar16 = *puVar3;
        puVar1 = (undefined8 *)(lVar6 + 0x20 + (long)(int)uVar11 * 0x10);
        puVar1[1] = puVar3[1];
        *puVar1 = uVar16;
        thunk_FUN_028d9024(puVar1,0);
        uVar8 = (ulong)*(uint *)(lVar10 + 0x18);
        uVar12 = (ulong)(uVar11 + 1);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$InvokeRegisteredPauseActions
void _GameCore_Scripts_Controllers_TimeController__InvokeRegisteredPauseActions (_GameCore_Scripts_Controllers_TimeController_o* __this, bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$InvokeRegisteredPauseActions
   void _GameCore_Scripts_Controllers_TimeController__InvokeRegisteredPauseActions
   (_GameCore_Scripts_Controllers_TimeController_o* __this, bool pause, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_TimeController__InvokeRegisteredPauseActions_2965e2c
               (long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646db8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075b18);
    FUN_028c25b8(PTR_DAT_06075170);
    FUN_028c25b8(PTR_DAT_06075b20);
    FUN_028c25b8(PTR_DAT_06075178);
    FUN_028c25b8(PTR_DAT_06075b28);
    FUN_028c25b8(PTR_DAT_06075180);
    FUN_028c25b8(PTR_DAT_06075b30);
    FUN_028c25b8(PTR_DAT_06075b38);
    FUN_028c25b8(PTR_DAT_06075b40);
    FUN_028c25b8(PTR_DAT_06075190);
    bRam000000000646db8e = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_78 = 0;
  lVar10 = *(long *)(param_1 + 0x40);
  if (lVar10 != 0) {
    iVar1 = *(int *)(lVar10 + 0x18);
    *(undefined4 *)(lVar10 + 0x18) = 0;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar10 + 0x10),0,iVar1,0);
    }
    puVar8 = PTR_DAT_06075b40;
    puVar7 = PTR_DAT_06075b30;
    puVar6 = PTR_DAT_06075b20;
    puVar5 = PTR_DAT_06075b18;
    puVar4 = PTR_DAT_06075178;
    puVar3 = PTR_DAT_06075170;
    if (*(long *)(param_1 + 0x38) != 0) {
      System_Collections_Generic_List_ValueTuple_object__int____GetEnumerator_350d8b8
                (&uStack_a8,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_06075190);
      uStack_68 = uStack_a0;
      uStack_70 = uStack_a8;
      uStack_58 = uStack_90;
      uStack_60 = uStack_98;
      while (uVar9 = System_Collections_Generic_List_Enumerator_ValueTuple_object__int____MoveNext_4830754
                               (&uStack_70,*(undefined8 *)puVar4), (uVar9 & 1) != 0) {
        lVar10 = *(long *)(param_1 + 0x40);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar11 = *(long *)(lVar10 + 0x10);
        lVar13 = *(long *)puVar7;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar10 + 0x18);
        if (uVar2 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar2 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *puVar12 = uStack_60;
          thunk_FUN_028d9024(puVar12);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,uStack_60,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      System_Collections_Generic_List_Enumerator_ValueTuple_object__int____Dispose_4830750
                (&uStack_70,*(undefined8 *)puVar3);
      if (*(long *)(param_1 + 0x40) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_88,*(long *)(param_1 + 0x40),*(undefined8 *)puVar8);
        while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_88,*(undefined8 *)puVar6), (uVar9 & 1) != 0) {
          if (lStack_78 != 0) {
            (**(code **)(lStack_78 + 0x18))
                      (*(undefined8 *)(lStack_78 + 0x40),param_2 & 1,
                       *(undefined8 *)(lStack_78 + 0x28));
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_88,*(undefined8 *)puVar5);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


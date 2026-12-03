/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$StopListening
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__StopListening (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$StopListening
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__StopListening
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__StopListening_28de4c4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar1 = PTR_DAT_06071708;
  if ((bRam000000000646d67d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071708);
    bRam000000000646d67d = 1;
  }
  lVar8 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
        goto LAB_029de548;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029de548:
  (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((bRam000000000646d683 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06071d08);
    FUN_028c25b8(PTR_DAT_06071d10);
    FUN_028c25b8(PTR_DAT_06071d18);
    FUN_028c25b8(PTR_DAT_06071cb0);
    FUN_028c25b8(PTR_DAT_06071d20);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d683 = 1;
  }
  puVar5 = PTR_DAT_06071d10;
  puVar4 = PTR_DAT_06071d08;
  puVar3 = PTR_DAT_06071cb0;
  puVar2 = PTR_DAT_0606e0d8;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (param_1[9] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_88,param_1[9],*(undefined8 *)PTR_DAT_06071d20);
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  lStack_60 = lStack_78;
  do {
    do {
      uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_70,*(undefined8 *)puVar5);
      lVar8 = lStack_60;
      if ((uVar9 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)puVar4);
        return;
      }
      if (lStack_60 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined8 *)(lStack_60 + 0x30);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
    } while ((uVar9 & 1) == 0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar8 = *(long *)(lVar8 + 0x30);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar12 = (long *)(lVar8 + 0x38);
    lVar8 = *plVar12;
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action___ctor_4e298ac(uVar11,param_1,*(undefined8 *)puVar3,0);
    plVar7 = (long *)System_Delegate__Remove_4ef969c(lVar8,uVar11,0);
    if (plVar7 == (long *)0x0) {
      *plVar12 = 0;
    }
    else {
      lVar8 = *(long *)puVar2;
      if (*plVar7 != lVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7);
      }
      *plVar12 = (long)plVar7;
      if (*plVar7 != lVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7);
      }
    }
    thunk_FUN_028d9024(plVar12,plVar7);
  } while( true );
}


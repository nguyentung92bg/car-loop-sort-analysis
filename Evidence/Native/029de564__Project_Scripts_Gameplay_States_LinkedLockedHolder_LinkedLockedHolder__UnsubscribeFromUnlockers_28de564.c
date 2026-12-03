/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$UnsubscribeFromUnlockers
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__UnsubscribeFromUnlockers (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$UnsubscribeFromUnlockers
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__UnsubscribeFromUnlockers
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__UnsubscribeFromUnlockers_28de564
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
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
  if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_88,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_06071d20);
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  lStack_60 = lStack_78;
  do {
    do {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_70,*(undefined8 *)puVar5);
      lVar9 = lStack_60;
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)puVar4);
        return;
      }
      if (lStack_60 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined8 *)(lStack_60 + 0x30);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    } while ((uVar6 & 1) == 0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *(long *)(lVar9 + 0x30);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar10 = (long *)(lVar9 + 0x38);
    lVar9 = *plVar10;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar3,0);
    plVar7 = (long *)System_Delegate__Remove_4ef969c(lVar9,uVar8,0);
    if (plVar7 == (long *)0x0) {
      *plVar10 = 0;
    }
    else {
      lVar9 = *(long *)puVar2;
      if (*plVar7 != lVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7);
      }
      *plVar10 = (long)plVar7;
      if (*plVar7 != lVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7);
      }
    }
    thunk_FUN_028d9024(plVar10,plVar7);
  } while( true );
}


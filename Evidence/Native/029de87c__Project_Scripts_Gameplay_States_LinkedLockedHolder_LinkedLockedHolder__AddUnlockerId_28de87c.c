/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$AddUnlockerId
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__AddUnlockerId (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t unlockerId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$AddUnlockerId
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__AddUnlockerId
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t
   unlockerId, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__AddUnlockerId_28de87c
               (long param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam000000000646d67f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_06071ca8);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646d67f = 1;
  }
  plVar6 = (long *)(param_1 + 0x38);
  if (*plVar6 == 0) {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
    System_Collections_Generic_List_int____ctor_358ace8(lVar3,*(undefined8 *)PTR_DAT_0606f978);
    *plVar6 = lVar3;
    thunk_FUN_028d9024(plVar6,lVar3);
  }
  if (param_2 == 0) {
    return;
  }
  if (*plVar6 != 0) {
    uVar2 = System_Collections_Generic_List_int___Contains_358b8b4
                      (*plVar6,param_2,*(undefined8 *)PTR_DAT_06071ca8);
    if ((uVar2 & 1) != 0) {
      return;
    }
    lVar3 = *plVar6;
    if (lVar3 != 0) {
      lVar4 = *(long *)(lVar3 + 0x10);
      lVar5 = *(long *)PTR_DAT_0606f920;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(lVar3 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)(lVar3 + 0x18) = uVar1 + 1;
          *(int *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) = param_2;
          return;
        }
        uVar1 = *(uint *)(lVar3 + 0x18);
        System_Collections_Generic_List_int___EnsureCapacity_358baec
                  (lVar3,uVar1 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70)
                                        + 0x20) + 0xc0) + 0x78));
        lVar4 = *(long *)(lVar3 + 0x10);
        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
        if (lVar4 != 0) {
          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
            *(int *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) = param_2;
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


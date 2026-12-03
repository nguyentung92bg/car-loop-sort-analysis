/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RemoveUnlockerId
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveUnlockerId (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t unlockerId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RemoveUnlockerId
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveUnlockerId
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t
   unlockerId, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveUnlockerId_28de9ac
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646d680 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071d30);
    bRam000000000646d680 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 != 0) {
    uVar1 = System_Array__IndexOf_int__32d40f8
                      (*(undefined8 *)(lVar2 + 0x10),param_2,0,*(undefined4 *)(lVar2 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06071d30
                                                                          + 0x20) + 0xc0) + 0xd0) +
                                            0x20) + 0xc0) + 0x158));
    if (-1 < (int)uVar1) {
      System_Collections_Generic_List_int___RemoveAt_358ce4c(lVar2,uVar1);
    }
    return ~uVar1 >> 0x1f;
  }
  return 0;
}


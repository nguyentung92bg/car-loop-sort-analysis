/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$IsLinkedTo
bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__IsLinkedTo (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t unlockerId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$IsLinkedTo
   bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__IsLinkedTo
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t
   unlockerId, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__IsLinkedTo_28dd4e0
               (long param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646d681 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ca8);
    bRam000000000646d681 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = System_Array__IndexOf_int__32d40f8
                        (*(undefined8 *)(lVar3 + 0x10),param_2,0,*(int *)(lVar3 + 0x18),
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06071ca8 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                    0xc0) + 0x158));
      bVar1 = iVar2 != -1;
    }
    return bVar1;
  }
  return false;
}


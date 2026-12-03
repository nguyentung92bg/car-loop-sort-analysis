/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$GetHolderOffset
float _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__GetHolderOffset (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$GetHolderOffset
   float _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__GetHolderOffset
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__GetHolderOffset_28cdef8
          (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if ((bRam000000000646d5cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_06071688);
    FUN_028c25b8(PTR_DAT_06071690);
    bRam000000000646d5cd = 1;
  }
  puVar1 = PTR_DAT_06071690;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x238))(plVar2,*(undefined8 *)(*plVar2 + 0x240));
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
      lVar5 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar6 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c(lVar5);
        lVar5 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar5 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_06071688,0);
      plVar2 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar2 = lVar6;
      thunk_FUN_028d9024(plVar2,lVar6);
    }
    if (lVar3 != 0) {
      uVar4 = System_Collections_Generic_List_object___Exists_35b3e1c
                        (lVar3,lVar6,*(undefined8 *)PTR_DAT_06071678);
      uVar8 = 0x40f00000;
      if ((uVar4 & 1) == 0) {
        uVar8 = 0x40e00000;
      }
      return uVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


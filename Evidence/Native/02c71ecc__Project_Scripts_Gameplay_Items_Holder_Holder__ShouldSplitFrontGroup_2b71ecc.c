/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ShouldSplitFrontGroup
bool _Project_Scripts_Gameplay_Items_Holder_Holder__ShouldSplitFrontGroup (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* previous, _Project_Scripts_Gameplay_Items_GameUnit_o* current, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ShouldSplitFrontGroup
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__ShouldSplitFrontGroup
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* previous, _Project_Scripts_Gameplay_Items_GameUnit_o*
   current, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__ShouldSplitFrontGroup_2b71ecc
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646ed1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e28);
    FUN_028c25b8(PTR_DAT_0607fff0);
    bRam000000000646ed1f = 1;
  }
  uVar2 = _Project_Scripts_Gameplay_Items_GameUnitHelper__IsConnectedTo_2b65b90(param_3,1);
  if ((uVar2 & 1) != 0) {
    return false;
  }
  if (param_3 != 0) {
    uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                      (param_3,*(undefined8 *)PTR_DAT_06071e28);
    if ((uVar2 & 1) != 0) {
      return true;
    }
    if (param_2 != 0) {
      lVar5 = *(long *)PTR_DAT_0607fff0;
      if (*(long *)(lVar5 + 0x38) == 0) {
        FUN_028c25b8(PTR_DAT_060714f0);
        FUN_028c25b8(PTR_DAT_060714f8);
        if (*(long *)(lVar5 + 0x38) == 0) {
          FUN_028afdac(lVar5);
        }
      }
      if (*(long *)(param_2 + 0x30) == 0) {
        return false;
      }
      lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
      lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50(lVar6);
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
      }
      lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar6 == 0) {
        lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        uVar7 = **(undefined8 **)(lVar6 + 0xb8);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060714f8);
        System_Predicate_object____ctor_3873ed0
                  (lVar6,uVar7,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x10),0);
        lVar4 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
        }
        *(long *)(*(long *)(lVar4 + 0xb8) + 8) = lVar6;
        lVar5 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_028afd50();
        }
        thunk_FUN_028d9024(*(long *)(lVar5 + 0xb8) + 8,lVar6);
      }
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar1 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar3,0,*(undefined4 *)(lVar3 + 0x18),lVar6,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060714f0 + 0x20) + 0xc0) + 0x100) + 0x20)
                                    + 0xc0) + 0x118));
      return iVar1 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


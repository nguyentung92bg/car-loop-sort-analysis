/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$TryGetNeighborMystery
bool _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__TryGetNeighborMystery (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this, int32_t direction, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o** neighborMystery, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnitStateInitializer$$TryGetNeighborMystery
   bool 
   _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__TryGetNeighborMystery
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer_o* __this, int32_t
   direction, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o** neighborMystery, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnitStateInitializer__TryGetNeighborMystery_28daf54
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_060717a0;
  if ((bRam000000000646d653 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_06071ba8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d653 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  *param_4 = 0;
  thunk_FUN_028d9024(param_4,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection_2a13180
                    (param_2,param_3,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
  if ((uVar4 & 1) == 0) {
    return false;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)PTR_DAT_06071ba8;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079e78);
    FUN_028c25b8(PTR_DAT_060714f8);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  if (*(long *)(lVar3 + 0x30) != 0) {
    lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(lVar3,0);
    lVar7 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50(lVar7);
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
    }
    lVar7 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50();
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar7 == 0) {
      lVar7 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50();
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50();
      }
      uVar8 = **(undefined8 **)(lVar7 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060714f8);
      System_Predicate_object____ctor_3873ed0
                (lVar7,uVar8,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x20),0);
      lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      *(long *)(*(long *)(lVar5 + 0xb8) + 8) = lVar7;
      lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x18);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      thunk_FUN_028d9024(*(long *)(lVar5 + 0xb8) + 8,lVar7);
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar3,lVar7,*(undefined8 *)PTR_DAT_06079e78);
    lVar3 = *(long *)(*(long *)(lVar6 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar3 = thunk_FUN_0287a254(uVar8,lVar3);
    lVar6 = *(long *)(*(long *)(lVar6 + 0x38) + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    if (lVar3 != 0) {
      lVar7 = thunk_FUN_0287a254(lVar3,lVar6);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar6);
      }
      goto LAB_03257010;
    }
  }
  lVar7 = 0;
LAB_03257010:
  *param_4 = lVar7;
  thunk_FUN_028d9024(param_4);
  return *param_4 != 0;
}


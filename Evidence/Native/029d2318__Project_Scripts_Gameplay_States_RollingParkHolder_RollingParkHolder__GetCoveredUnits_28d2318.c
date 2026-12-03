/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetCoveredUnits
System_Collections_Generic_HashSet_GameUnit__o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetCoveredUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetCoveredUnits
   System_Collections_Generic_HashSet_GameUnit__o*
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetCoveredUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetCoveredUnits_28d2318
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  
  puVar1 = PTR_DAT_06071868;
  if ((bRam000000000646d60e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06071878);
    FUN_028c25b8(PTR_DAT_06071868);
    bRam000000000646d60e = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar4 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06071878,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar5 = lVar8;
    thunk_FUN_028d9024(plVar5,lVar8);
  }
  puVar2 = PTR_DAT_0607fe70;
  puVar1 = PTR_DAT_0607fe68;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ecec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe58,lVar8,0);
    FUN_028c25b8(PTR_DAT_0607fe70);
    FUN_028c25b8(PTR_DAT_0607fe68);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecec = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar4,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607fe58;
  puVar2 = PTR_DAT_060721a8;
  puVar1 = PTR_DAT_0606d8f8;
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    iVar10 = *(int *)(lVar6 + 0x18) + -1;
    if (iVar10 < 0) {
      return lVar4;
    }
    do {
      lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar10,*(undefined8 *)puVar2);
      if (lVar6 == 0) break;
      uVar9 = *(undefined8 *)(lVar6 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar9,0,0);
      if (((uVar7 & 1) != 0) &&
         ((lVar8 == 0 ||
          (uVar7 = (**(code **)(lVar8 + 0x18))
                             (*(undefined8 *)(lVar8 + 0x40),uVar9,*(undefined8 *)(lVar8 + 0x28)),
          (uVar7 & 1) != 0)))) {
        if (lVar4 == 0) break;
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar4,uVar9,*(undefined8 *)puVar3);
      }
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) {
        return lVar4;
      }
      lVar6 = *(long *)(param_1 + 0x30);
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


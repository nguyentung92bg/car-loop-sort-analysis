/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetAllGameUnitsSet
System_Collections_Generic_HashSet_GameUnit__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetAllGameUnitsSet
   System_Collections_Generic_HashSet_GameUnit__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet_2b6b520
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_0607fe70;
  puVar1 = PTR_DAT_0607fe68;
  if ((bRam000000000646ecec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe58);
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
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 != 0) {
    iVar7 = *(int *)(lVar5 + 0x18) + -1;
    if (iVar7 < 0) {
      return lVar4;
    }
    do {
      lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar5,iVar7,*(undefined8 *)puVar2);
      if (lVar5 == 0) break;
      uVar8 = *(undefined8 *)(lVar5 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
      if (((uVar6 & 1) != 0) &&
         ((param_2 == 0 ||
          (uVar6 = (**(code **)(param_2 + 0x18))
                             (*(undefined8 *)(param_2 + 0x40),uVar8,*(undefined8 *)(param_2 + 0x28))
          , (uVar6 & 1) != 0)))) {
        if (lVar4 == 0) break;
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar4,uVar8,*(undefined8 *)puVar3);
      }
      iVar7 = iVar7 + -1;
      if (iVar7 < 0) {
        return lVar4;
      }
      lVar5 = *(long *)(param_1 + 0x30);
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


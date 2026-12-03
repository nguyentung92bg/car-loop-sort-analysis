/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToRemoveUnitFromCells
bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, bool skipCountChangedTrigger, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToRemoveUnitFromCells
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, bool skipCountChangedTrigger, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
               (long *param_1,long *param_2,ulong param_3)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646ece0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_0607fca0);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ece0 = 1;
  }
  puVar5 = PTR_DAT_06075f28;
  puVar4 = PTR_DAT_06075f20;
  puVar3 = PTR_DAT_0606d8f8;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if ((param_2 != (long *)0x0) && (param_2[0xb] != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_88,param_2[0xb],*(undefined8 *)PTR_DAT_06075f38);
    bVar2 = false;
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    lStack_60 = lStack_78;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_70,*(undefined8 *)puVar5), lVar8 = lStack_60, (uVar7 & 1) != 0
          ) {
      if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar9 = *(undefined8 *)(lStack_60 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar9,param_2,0);
      if ((uVar7 & 1) != 0) {
        (**(code **)(*param_2 + 0x298))(param_2,*(undefined8 *)(*param_2 + 0x2a0));
        bVar2 = true;
        *(undefined8 *)(lVar8 + 0x20) = 0;
        thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_70,*(undefined8 *)puVar4);
    if (bVar2) {
      lVar8 = param_2[0xb];
      if (lVar8 == 0) goto LAB_02c6b2cc;
      iVar1 = *(int *)(lVar8 + 0x18);
      *(undefined4 *)(lVar8 + 0x18) = 0;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar1,0);
      }
      (**(code **)(*param_1 + 0x3c8))(param_1,*(undefined8 *)(*param_1 + 0x3d0));
      if (((param_3 & 1) == 0) && (lVar8 = param_1[8], lVar8 != 0)) {
        uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88(param_1,0);
        (**(code **)(lVar8 + 0x18))
                  (*(undefined8 *)(lVar8 + 0x40),uVar6,*(undefined8 *)(lVar8 + 0x28));
      }
    }
    return bVar2;
  }
LAB_02c6b2cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


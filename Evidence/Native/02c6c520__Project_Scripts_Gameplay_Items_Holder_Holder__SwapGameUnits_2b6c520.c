/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SwapGameUnits
void _Project_Scripts_Gameplay_Items_Holder_Holder__SwapGameUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* first, _Project_Scripts_Gameplay_Items_GameUnit_o* second, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SwapGameUnits
   void _Project_Scripts_Gameplay_Items_Holder_Holder__SwapGameUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* first, _Project_Scripts_Gameplay_Items_GameUnit_o*
   second, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__SwapGameUnits_2b6c520
               (undefined8 param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000646ecf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecf9 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (param_2 != param_3) {
    if (param_2 == (long *)0x0) {
LAB_02c6c7d0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar9 = param_2 + 0xb;
    uVar5 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                      (*plVar9,0);
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
    }
    uVar6 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_1,0);
    if ((uVar6 & 1) != 0) {
      if (param_3 == (long *)0x0) goto LAB_02c6c7d0;
      plVar8 = param_3 + 0xb;
      uVar5 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                        (*plVar8,0);
      lVar7 = *(long *)puVar1;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c(lVar7);
      }
      uVar6 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_1,0);
      if ((uVar6 & 1) != 0) {
        iVar3 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
        iVar4 = (**(code **)(*param_3 + 600))(param_3,*(undefined8 *)(*param_3 + 0x260));
        if (iVar3 == iVar4) {
          lVar7 = *plVar9;
          *plVar9 = *plVar8;
          thunk_FUN_028d9024(plVar9);
          *plVar8 = lVar7;
          thunk_FUN_028d9024(plVar8,lVar7);
          puVar1 = PTR_DAT_06075f38;
          if (*plVar9 != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_78,*plVar9,*(undefined8 *)PTR_DAT_06075f38);
            puVar2 = PTR_DAT_06075f28;
            uStack_58 = uStack_70;
            uStack_60 = uStack_78;
            lStack_50 = lStack_68;
            while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                     (&uStack_60,*(undefined8 *)puVar2), (uVar6 & 1) != 0) {
              if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              *(long *)(lStack_50 + 0x20) = (long)param_2;
              thunk_FUN_028d9024((long *)(lStack_50 + 0x20),param_2);
            }
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_60,*(undefined8 *)PTR_DAT_06075f20);
            if (*plVar8 != 0) {
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_78,*plVar8,*(undefined8 *)puVar1);
              uStack_58 = uStack_70;
              uStack_60 = uStack_78;
              lStack_50 = lStack_68;
              while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                       (&uStack_60,*(undefined8 *)puVar2), (uVar6 & 1) != 0) {
                if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                *(long *)(lStack_50 + 0x20) = (long)param_3;
                thunk_FUN_028d9024((long *)(lStack_50 + 0x20),param_3);
              }
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_60,*(undefined8 *)PTR_DAT_06075f20);
              lVar7 = UnityEngine_Component__get_transform_58657bc(param_2,0);
              _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                        (param_2[0xb],0);
              if (lVar7 != 0) {
                UnityEngine_Transform__set_localPosition_5873194(lVar7,0);
                lVar7 = UnityEngine_Component__get_transform_58657bc(param_3,0);
                _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                          (param_3[0xb],0);
                if (lVar7 != 0) {
                  UnityEngine_Transform__set_localPosition_5873194(lVar7,0);
                  return;
                }
              }
            }
          }
          goto LAB_02c6c7d0;
        }
      }
    }
  }
  return;
}


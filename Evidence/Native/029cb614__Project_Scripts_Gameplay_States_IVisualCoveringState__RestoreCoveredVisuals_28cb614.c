/* IL2CPP: _Project.Scripts.Gameplay.States.IVisualCoveringState$$RestoreCoveredVisuals
void _Project_Scripts_Gameplay_States_IVisualCoveringState__RestoreCoveredVisuals (_Project_Scripts_Gameplay_States_IVisualCoveringState_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Collections_Generic_List_BaseStateObject__o* coveredStateObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.IVisualCoveringState$$RestoreCoveredVisuals
   void _Project_Scripts_Gameplay_States_IVisualCoveringState__RestoreCoveredVisuals
   (_Project_Scripts_Gameplay_States_IVisualCoveringState_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   System_Collections_Generic_List_BaseStateObject__o* coveredStateObjects, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_IVisualCoveringState__RestoreCoveredVisuals_28cb614
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060714b0);
    FUN_028c25b8(PTR_DAT_060714b8);
    FUN_028c25b8(PTR_DAT_060714c0);
    FUN_028c25b8(PTR_DAT_060714c8);
    FUN_028c25b8(PTR_DAT_060714d0);
    FUN_028c25b8(PTR_DAT_060714d8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d5ae = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar4 & 1) != 0) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Gameplay_Items_GameUnit__SetMainVisualState_2b651e0(param_2,1,0);
  }
  if ((param_3 != 0) && (0 < *(int *)(param_3 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,param_3,*(undefined8 *)PTR_DAT_060714d0);
    puVar3 = PTR_DAT_060714b8;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_50,*(undefined8 *)puVar3), lVar5 = lStack_40, (uVar4 & 1) != 0
          ) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar4 & 1) != 0) {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(char *)(lVar5 + 0x24) == '\0') {
          lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)PTR_DAT_060714b0);
    iVar1 = *(int *)(param_3 + 0x18);
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(param_3 + 0x10),0,iVar1,0);
    }
  }
  return;
}


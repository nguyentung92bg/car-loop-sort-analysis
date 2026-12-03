/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$RemoveCarriersFromCells
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$RemoveCarriersFromCells
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells_28f45ac
               (undefined8 param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  puVar3 = PTR_DAT_060722b8;
  puVar2 = PTR_DAT_06071870;
  if ((bRam000000000646d76f & 1) == 0) {
                    /* try { // try from 029f45e4 to 02af45ef has its CatchHandler @ 029f45f4 */
    FUN_028c25b8(PTR_DAT_060722b8);
                    /* try { // try from 029f45f0 to 02af464f has its CatchHandler @ 029f4478 */
    FUN_028c25b8(PTR_DAT_06071870);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f45e4 with catch @ 029f45f4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f44cc with catch @ 029f45f8
                        */
    bRam000000000646d76f = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4534 with catch @ 029f4600
                        */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f456c with catch @ 029f4604
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f44f0 with catch @ 029f460c
                        */
  System_Predicate_object____ctor_3873ed0(uVar8,param_1,*(undefined8 *)puVar3,0);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet_2b6b520(param_2,uVar8,0)
  ;
  puVar3 = PTR_DAT_060722f0;
  puVar2 = PTR_DAT_060722e8;
  if ((bRam000000000646d770 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071950);
    FUN_028c25b8(PTR_DAT_06071958);
    FUN_028c25b8(PTR_DAT_06071960);
    FUN_028c25b8(PTR_DAT_060722f8);
    FUN_028c25b8(PTR_DAT_06071970);
    FUN_028c25b8(PTR_DAT_060722f0);
    FUN_028c25b8(PTR_DAT_060722e8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d770 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar10,*(undefined8 *)puVar3);
  puVar6 = PTR_DAT_060722f8;
  puVar5 = PTR_DAT_06071958;
  puVar4 = PTR_DAT_06071950;
  puVar3 = PTR_DAT_06071718;
  puVar2 = PTR_DAT_06070f10;
  if (lVar9 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_88,lVar9,*(undefined8 *)PTR_DAT_06071970);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    plStack_60 = plStack_78;
    while (uVar11 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                              (&uStack_70,*(undefined8 *)puVar5), plVar7 = plStack_60,
          (uVar11 & 1) != 0) {
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar11 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                         (param_2,plStack_60,1,0);
      if ((uVar11 & 1) != 0) {
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (plVar7 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
          if ((*(byte *)(*plVar7 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar3)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar7);
          }
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar10,plVar7,*(undefined8 *)puVar6)
        ;
      }
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_70,*(undefined8 *)puVar4);
    if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
         (lVar9 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar9 != 0)) &&
        (lVar9 = *(long *)(lVar9 + 0x40), lVar9 != 0)) &&
       (lVar9 = *(long *)(lVar9 + 0x20), lVar9 != 0)) {
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateLastDispatchedGameUnits_29220d8
                (lVar9,lVar10,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


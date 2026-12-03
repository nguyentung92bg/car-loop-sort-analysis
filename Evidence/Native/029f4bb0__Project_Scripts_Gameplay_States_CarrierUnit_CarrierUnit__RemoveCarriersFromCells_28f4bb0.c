/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$RemoveCarriersFromCells
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, System_Collections_Generic_HashSet_GameUnit__o* carriers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$RemoveCarriersFromCells
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   System_Collections_Generic_HashSet_GameUnit__o* carriers, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells_28f4bb0
               (undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  puVar3 = PTR_DAT_060722f0;
  puVar2 = PTR_DAT_060722e8;
                    /* try { // try from 029f4be4 to 02af4c2b has its CatchHandler @ 029f4ad4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4b24 with catch @ 029f4be8
                        */
  if ((bRam000000000646d770 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4b70 with catch @ 029f4bf0
                        */
    FUN_028c25b8(PTR_DAT_06071950);
    FUN_028c25b8(PTR_DAT_06071958);
    FUN_028c25b8(PTR_DAT_06071960);
    FUN_028c25b8(PTR_DAT_060722f8);
    FUN_028c25b8(PTR_DAT_06071970);
                    /* try { // try from 029f4c2c to 02af4c2f has its CatchHandler @ 029f4c30 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4c2c with catch @ 029f4c30
                        */
    FUN_028c25b8(PTR_DAT_060722f0);
                    /* try { // try from 029f4c34 to 02af4c37 has its CatchHandler @ 029f4c40 */
                    /* try { // try from 029f4c38 to 02af4c43 has its CatchHandler @ 029f4ad4 */
    FUN_028c25b8(PTR_DAT_060722e8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4c34 with catch @ 029f4c40
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4d40 with catch @ 029f4c44
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4d94 with catch @ 029f4c44
                        */
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d770 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar8,*(undefined8 *)puVar3);
  puVar6 = PTR_DAT_060722f8;
  puVar5 = PTR_DAT_06071958;
  puVar4 = PTR_DAT_06071950;
  puVar3 = PTR_DAT_06071718;
  puVar2 = PTR_DAT_06070f10;
  if (param_3 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_88,param_3,*(undefined8 *)PTR_DAT_06071970);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    plStack_60 = plStack_78;
                    /* try { // try from 029f4cd4 to 02af4cd7 has its CatchHandler @ 029f4d44 */
    while (uVar9 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_70,*(undefined8 *)puVar5), plVar7 = plStack_60,
          (uVar9 & 1) != 0) {
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                        (param_2,plStack_60,1,0);
      if ((uVar9 & 1) != 0) {
                    /* try { // try from 029f4d00 to 02af4d3f has its CatchHandler @ 029f4d4c */
        if (lVar8 == 0) {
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
                    /* try { // try from 029f4d40 to 02af4d87 has its CatchHandler @ 029f4c44 */
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar8,plVar7,*(undefined8 *)puVar6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4cd4 with catch @ 029f4d44
                        */
      }
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4d00 with catch @ 029f4d4c
                        */
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_70,*(undefined8 *)puVar4);
    if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
         (lVar10 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar10 != 0)) &&
        (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) &&
       (lVar10 = *(long *)(lVar10 + 0x20), lVar10 != 0)) {
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateLastDispatchedGameUnits_29220d8
                (lVar10,lVar8,0);
                    /* try { // try from 029f4d88 to 02af4d8b has its CatchHandler @ 029f4d8c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4d88 with catch @ 029f4d8c
                        */
                    /* try { // try from 029f4d90 to 02af4d93 has its CatchHandler @ 029f4d9c */
                    /* try { // try from 029f4d94 to 02af4d9f has its CatchHandler @ 029f4c44 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4d90 with catch @ 029f4d9c
                        */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


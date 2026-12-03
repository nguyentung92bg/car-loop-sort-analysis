/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_StateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_3218878* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_StateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_3218878* method); */

void _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
               (undefined8 param_1,long *param_2,long param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *extraout_x1;
  long *extraout_x1_00;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  
  plVar7 = *(long **)(param_4 + 0x38);
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06071418);
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06097040);
                    /* try { // try from 033188c4 to 034188eb has its CatchHandler @ 03318950 */
    FUN_028c25b8(PTR_DAT_06079b38);
    plVar7 = *(long **)(param_4 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar7 = *(long **)(param_4 + 0x38);
    }
  }
  if ((*(byte *)(*plVar7 + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar3 = thunk_FUN_0287a350();
  auVar13 = _Project_Scripts_Gameplay_States_StateInitializer___c__DisplayClass2_0_object____ctor_41435fc
                      (lVar3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
  lVar6 = auVar13._0_8_;
  plVar7 = auVar13._8_8_;
  if (lVar3 != 0) {
                    /* try { // try from 0331890c to 0341891b has its CatchHandler @ 0331894c */
    plVar12 = (long *)(lVar3 + 0x10);
    *plVar12 = param_3;
    auVar13 = thunk_FUN_028d9024(plVar12,param_3);
    lVar6 = auVar13._0_8_;
    plVar7 = auVar13._8_8_;
    if (param_2 != (long *)0x0) {
      lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x18);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50(lVar6);
      }
      lVar8 = *param_2;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 03318944 to 03418947 has its CatchHandler @ 03318950 */
      if (uVar10 != 0) {
                    /* try { // try from 03318948 to 03418967 has its CatchHandler @ 03318844 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0331890c with catch @ 0331894c
                        */
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033188c4 with catch @ 03318950
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 03318944 with catch @ 03318950
                        */
          if (*(long *)(piVar11 + -2) == lVar6) {
                    /* try { // try from 03318980 to 034189fb has its CatchHandler @ 03318844 */
            puVar4 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_03318984;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
                    /* try { // try from 03318968 to 0341897f has its CatchHandler @ 03318a10 */
      puVar4 = (undefined8 *)FUN_028afe54(param_2,lVar6,0);
LAB_03318984:
      lVar8 = (*(code *)*puVar4)(param_2,puVar4[1]);
      lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x38);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50(lVar6);
      }
      uVar5 = thunk_FUN_0287a350(lVar6);
      auVar13 = System_Predicate_object____ctor_3873ed0
                          (uVar5,lVar3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x30),
                           *(undefined8 *)(*(long *)(param_4 + 0x38) + 0x40));
      lVar6 = auVar13._0_8_;
      plVar7 = auVar13._8_8_;
      if (lVar8 != 0) {
        uVar10 = System_Collections_Generic_List_object___Exists_35b3e1c
                           (lVar8,uVar5,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x48));
        if ((uVar10 & 1) != 0) {
          return;
        }
        lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x18);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    /* try { // try from 033189fc to 03418a0b has its CatchHandler @ 03318a10 */
          lVar6 = FUN_028afd50(lVar6);
        }
        lVar3 = *param_2;
                    /* try { // try from 03318a0c to 03418a13 has its CatchHandler @ 03318844 */
        uVar10 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* catch() { ... } // from try @ 03318968 with catch @ 03318a10
                       catch() { ... } // from try @ 033189fc with catch @ 03318a10 */
        if (uVar10 != 0) {
                    /* try { // try from 03318a14 to 03418a17 has its CatchHandler @ 03318a20 */
                    /* try { // try from 03318a18 to 03418a23 has its CatchHandler @ 03318844 */
          piVar11 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 03318a14 with catch @ 03318a20
                        */
            if (*(long *)(piVar11 + -2) == lVar6) {
              puVar4 = (undefined8 *)(lVar3 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_03318a50;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_2,lVar6,0);
LAB_03318a50:
        auVar13 = (*(code *)*puVar4)(param_2,puVar4[1]);
        lVar6 = auVar13._0_8_;
        plVar7 = auVar13._8_8_;
        if (lVar6 != 0) {
          plVar7 = (long *)*plVar12;
          lVar3 = *(long *)(lVar6 + 0x10);
          lVar8 = *(long *)(*(long *)(param_4 + 0x38) + 0x50);
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar3 != 0) {
            uVar2 = *(uint *)(lVar6 + 0x18);
            if (uVar2 < *(uint *)(lVar3 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar2 + 1;
              plVar9 = (long *)(lVar3 + (long)(int)uVar2 * 8 + 0x20);
              *plVar9 = (long)plVar7;
              thunk_FUN_028d9024(plVar9);
              plVar7 = extraout_x1;
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar6,plVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              plVar7 = extraout_x1_00;
            }
            lVar6 = *param_2;
            bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
            if ((*(byte *)(lVar6 + 0x130) < bVar1) ||
               (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar1 * 8 + -8) !=
                *(long *)PTR_DAT_06079b58)) {
              bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
              if ((bVar1 <= *(byte *)(lVar6 + 0x130)) &&
                 ((*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar1 * 8 + -8) ==
                   *(long *)PTR_DAT_06079b38 && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)
                  ))) {
                bVar1 = *(byte *)(*(long *)PTR_DAT_06097040 + 0x130);
                if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) ==
                    *(long *)PTR_DAT_06097040)) {
                  lVar6 = 0;
                  plVar7 = param_2;
                  if (plVar12 != (long *)0x0) {
                    lVar6 = *plVar12;
                    goto LAB_03318bcc;
                  }
                  goto LAB_03318be8;
                }
              }
            }
            else {
              plVar12 = (long *)*plVar12;
              if (plVar12 != (long *)0x0) {
                bVar1 = *(byte *)(*(long *)PTR_DAT_06071418 + 0x130);
                if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) ==
                    *(long *)PTR_DAT_06071418)) {
                  lVar6 = 0;
                  if (plVar12 != (long *)0x0) {
                    lVar6 = *plVar12;
LAB_03318bcc:
                    /* WARNING: Could not recover jumptable at 0x03318be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(lVar6 + 0x208))(plVar12,param_2,*(undefined8 *)(lVar6 + 0x210));
                    return;
                  }
                  goto LAB_03318be8;
                }
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_03318be8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar6,plVar7);
}


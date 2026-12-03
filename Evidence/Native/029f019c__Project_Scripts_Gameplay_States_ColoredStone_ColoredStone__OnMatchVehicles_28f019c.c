/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnMatchVehicles (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029f04a8) */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnMatchVehicles_28f019c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 029f01a8 to 02af01b7 has its CatchHandler @ 029f0208 */
                    /* try { // try from 029f01b8 to 02af0247 has its CatchHandler @ 029f0120 */
  if ((bRam000000000646d742 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f01a8 with catch @ 029f0208
                        */
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_060721c8);
    FUN_028c25b8(PTR_DAT_060721d0);
    bRam000000000646d742 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
  puVar1 = PTR_DAT_060721d0;
                    /* try { // try from 029f0248 to 02af024b has its CatchHandler @ 029f024c */
  if ((uVar3 & 1) == 0) {
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0248 with catch @ 029f024c
                        */
                    /* try { // try from 029f0250 to 02af0253 has its CatchHandler @ 029f025c */
                    /* try { // try from 029f0254 to 02af025f has its CatchHandler @ 029f0120 */
  lVar4 = *(long *)PTR_DAT_060721d0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0250 with catch @ 029f025c
                        */
  if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 029f0260 to 02af031b has its CatchHandler @ 029f0260
                       catch(type#1 @ 00000000) { ... } // from try @ 029f0260 with catch @ 029f0260
                       catch(type#1 @ 00000000) { ... } // from try @ 029f032c with catch @ 029f0260
                       catch(type#1 @ 00000000) { ... } // from try @ 029f03d0 with catch @ 029f0260
                        */
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar4 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_060721c8,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar5 = lVar8;
    thunk_FUN_028d9024(plVar5,lVar8);
  }
  if ((param_3 == 0) ||
     (plVar5 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                 (param_3,lVar8,0), plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar3 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_029f033c;
      }
      uVar3 = uVar3 - 1;
      piVar7 = piVar7 + 4;
                    /* try { // try from 029f031c to 02af032b has its CatchHandler @ 029f038c */
    } while (uVar3 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060716a0,0);
                    /* try { // try from 029f032c to 02af03c3 has its CatchHandler @ 029f0260 */
LAB_029f033c:
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar2 = PTR_DAT_060716a8;
  puVar1 = PTR_DAT_0606e130;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar4 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029f03ac;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f031c with catch @ 029f038c
                        */
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_029f03ac:
    uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar3 & 1) == 0) break;
    lVar4 = *plVar5;
                    /* try { // try from 029f03c4 to 02af03c7 has its CatchHandler @ 029f03c8 */
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f03c4 with catch @ 029f03c8
                        */
    if (uVar3 != 0) {
                    /* try { // try from 029f03cc to 02af03cf has its CatchHandler @ 029f03d8 */
                    /* try { // try from 029f03d0 to 02af03db has its CatchHandler @ 029f0260 */
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f03cc with catch @ 029f03d8
                        */
                    /* try { // try from 029f03dc to 02af0497 has its CatchHandler @ 029f03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 029f03dc with catch @ 029f03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 029f04a8 with catch @ 029f03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 029f054c with catch @ 029f03dc
                        */
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029f0408;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_029f0408:
    uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnGameUnitEnteredConveyor_28efc2c
              (param_1,uVar9);
  } while( true );
  if (plVar5 != (long *)0x0) {
    lVar4 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_029f0480;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_029f0480:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
                    /* try { // try from 029f0498 to 02af04a7 has its CatchHandler @ 029f0508 */
  return;
}


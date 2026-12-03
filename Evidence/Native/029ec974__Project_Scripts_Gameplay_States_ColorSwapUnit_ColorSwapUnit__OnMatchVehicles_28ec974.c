/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnMatchVehicles (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ecc2c) */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnMatchVehicles_28ec974
               (long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long lStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d715 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071900);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
                    /* try { // try from 029ec9d8 to 02aec9df has its CatchHandler @ 029ec9fc */
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* try { // try from 029ec9e0 to 02aeca33 has its CatchHandler @ 029ec8b8 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d715 = 1;
  }
  lStack_38 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec9d8 with catch @ 029ec9fc
                        */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
  if (((uVar4 & 1) != 0) && (*(char *)(param_1 + 0x28) != '\0')) {
    if ((param_3 == 0) ||
       (plVar5 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                   (param_3,0,0), plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 029eca34 to 02aeca37 has its CatchHandler @ 029eca38 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eca34 with catch @ 029eca38
                        */
    lVar7 = *plVar5;
                    /* try { // try from 029eca3c to 02aeca3f has its CatchHandler @ 029eca48 */
                    /* try { // try from 029eca40 to 02aeca4b has its CatchHandler @ 029ec8b8 */
    uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eca3c with catch @ 029eca48
                        */
                    /* try { // try from 029eca4c to 02aecae3 has its CatchHandler @ 029eca4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eca4c with catch @ 029eca4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecae8 with catch @ 029eca4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecb7c with catch @ 029eca4c
                        */
    if (uVar4 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060716a0) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_029eca8c;
        }
        uVar4 = uVar4 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar4 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060716a0,0);
LAB_029eca8c:
    plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    puVar3 = PTR_DAT_06071900;
    puVar2 = PTR_DAT_060716a8;
    puVar1 = PTR_DAT_0606e130;
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar7 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029ecb04;
          }
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
                    /* try { // try from 029ecae4 to 02aecae7 has its CatchHandler @ 029ecb38 */
        } while (uVar4 != 0);
      }
                    /* try { // try from 029ecae8 to 02aecb6f has its CatchHandler @ 029eca4c */
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_029ecb04:
      uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((uVar4 & 1) == 0) goto LAB_029ecba0;
      lVar7 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029ecb60;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecae4 with catch @ 029ecb38
                        */
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_029ecb60:
      lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029ecc20 to 02aeccaf has its CatchHandler @ 029ecb88 */
        FUN_028c284c();
      }
                    /* try { // try from 029ecb70 to 02aecb73 has its CatchHandler @ 029ecb74 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecb70 with catch @ 029ecb74
                        */
                    /* try { // try from 029ecb78 to 02aecb7b has its CatchHandler @ 029ecb84 */
      uVar4 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                        (lVar7,&lStack_38,*(undefined8 *)puVar3);
                    /* try { // try from 029ecb7c to 02aecb87 has its CatchHandler @ 029eca4c */
    } while ((((uVar4 & 1) == 0) ||
             (lStack_38 == 0
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecb78 with catch @ 029ecb84
                        */)) ||
            (*(int *)(lStack_38 + 0x3c) != *(int *)(param_1 + 0x3c)
                    /* try { // try from 029ecb88 to 02aecc0f has its CatchHandler @ 029ecb88
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecb88 with catch @ 029ecb88
                       catch(type#1 @ 00000000) { ... } // from try @ 029ecc20 with catch @ 029ecb88
                       catch(type#1 @ 00000000) { ... } // from try @ 029eccbc with catch @ 029ecb88
                        */));
    _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CompletePair_28ec00c(lStack_38,1);
LAB_029ecba0:
    if (plVar5 != (long *)0x0) {
      lVar7 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029ecbfc;
          }
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_029ecbfc:
      (*(code *)*puVar6)(plVar5,puVar6[1]);
    }
  }
                    /* try { // try from 029ecc10 to 02aecc1f has its CatchHandler @ 029ecc70 */
  return;
}


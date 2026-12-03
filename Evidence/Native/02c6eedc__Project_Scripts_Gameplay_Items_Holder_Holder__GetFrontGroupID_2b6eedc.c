/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontGroupID
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6f1e4) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontGroupID
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID_2b6eedc(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  long lStack_28;
  
  if ((bRam000000000646ed1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed1c = 1;
  }
  lStack_28 = 0;
                    /* try { // try from 02c6ef60 to 02d6f033 has its CatchHandler @ 02c6ea08 */
  uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                    (param_1,&lStack_28);
  puVar1 = PTR_DAT_060734b8;
  if ((uVar2 & 1) != 0) {
    if (lStack_28 == 0) goto LAB_02c6f1dc;
    if (0 < *(int *)(lStack_28 + 0x18)) {
      uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lStack_28,0,*(undefined8 *)PTR_DAT_060734b8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
      if ((uVar2 & 1) != 0) {
        if ((lStack_28 != 0) &&
           (plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lStack_28,0,*(undefined8 *)puVar1), plVar4 != (long *)0x0))
        {
          uVar3 = (**(code **)(*plVar4 + 0x238))(plVar4,*(undefined8 *)(*plVar4 + 0x240));
          return uVar3;
        }
        goto LAB_02c6f1dc;
      }
    }
  }
  plVar4 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0(param_1,0)
  ;
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar2 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar2 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060716a0) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02c6f05c;
        }
                    /* try { // try from 02c6f034 to 02d6f03b has its CatchHandler @ 02c6f08c */
        uVar2 = uVar2 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar2 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a0,0);
                    /* try { // try from 02c6f04c to 02d6f057 has its CatchHandler @ 02c6f088 */
LAB_02c6f05c:
    puVar1 = PTR_DAT_0606da20;
                    /* try { // try from 02c6f05c to 02d6f05f has its CatchHandler @ 02c6f104 */
                    /* try { // try from 02c6f060 to 02d6f063 has its CatchHandler @ 02c6f0f8 */
                    /* try { // try from 02c6f064 to 02d6f067 has its CatchHandler @ 02c6f0f4 */
                    /* try { // try from 02c6f068 to 02d6f06b has its CatchHandler @ 02c6f0ec */
                    /* try { // try from 02c6f06c to 02d6f06f has its CatchHandler @ 02c6f0e4 */
    plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* try { // try from 02c6f070 to 02d6f073 has its CatchHandler @ 02c6f0d0 */
                    /* try { // try from 02c6f074 to 02d6f077 has its CatchHandler @ 02c6f0b0 */
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c6f078 to 02d6f07b has its CatchHandler @ 02c6f0ac */
                    /* try { // try from 02c6f07c to 02d6f07f has its CatchHandler @ 02c6f0a8 */
    lVar7 = *plVar4;
                    /* try { // try from 02c6f080 to 02d6f087 has its CatchHandler @ 02c6f0bc */
    uVar2 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch() { ... } // from try @ 02c6f04c with catch @ 02c6f088
                       try { // try from 02c6f088 to 02d6f12b has its CatchHandler @ 02c6ea08 */
                    /* catch() { ... } // from try @ 02c6f034 with catch @ 02c6f08c */
    if (uVar2 != 0) {
                    /* catch() { ... } // from try @ 02c6edec with catch @ 02c6f090 */
                    /* catch() { ... } // from try @ 02c6edf4 with catch @ 02c6f094 */
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02c6edc0 with catch @ 02c6f098 */
                    /* catch() { ... } // from try @ 02c6eb94 with catch @ 02c6f09c */
                    /* catch() { ... } // from try @ 02c6eb78 with catch @ 02c6f0a0 */
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606e130) {
                    /* catch() { ... } // from try @ 02c6ed08 with catch @ 02c6f0c0 */
                    /* catch() { ... } // from try @ 02c6ed4c with catch @ 02c6f0c4 */
                    /* catch() { ... } // from try @ 02c6ece0 with catch @ 02c6f0c8 */
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02c6f0cc;
        }
                    /* catch() { ... } // from try @ 02c6eb6c with catch @ 02c6f0a4 */
        uVar2 = uVar2 - 1;
                    /* catch() { ... } // from try @ 02c6f07c with catch @ 02c6f0a8 */
        piVar8 = piVar8 + 4;
                    /* catch() { ... } // from try @ 02c6f078 with catch @ 02c6f0ac */
      } while (uVar2 != 0);
    }
                    /* catch() { ... } // from try @ 02c6f074 with catch @ 02c6f0b0 */
                    /* catch() { ... } // from try @ 02c6ee14 with catch @ 02c6f0b4 */
                    /* catch() { ... } // from try @ 02c6eb68 with catch @ 02c6f0b8
                       catch() { ... } // from try @ 02c6eed8 with catch @ 02c6f0b8 */
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606e130,0);
                    /* catch() { ... } // from try @ 02c6f080 with catch @ 02c6f0bc */
LAB_02c6f0cc:
                    /* catch() { ... } // from try @ 02c6eaf4 with catch @ 02c6f0cc */
                    /* catch() { ... } // from try @ 02c6f070 with catch @ 02c6f0d0 */
                    /* catch() { ... } // from try @ 02c6eca4 with catch @ 02c6f0d4 */
    uVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* catch() { ... } // from try @ 02c6ed6c with catch @ 02c6f0d8 */
    if ((uVar2 & 1) == 0) {
      uVar3 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 02c6ed84 with catch @ 02c6f0dc */
                    /* catch() { ... } // from try @ 02c6ed98 with catch @ 02c6f0e0 */
      lVar7 = *plVar4;
                    /* catch() { ... } // from try @ 02c6f06c with catch @ 02c6f0e4 */
                    /* catch() { ... } // from try @ 02c6eaf8 with catch @ 02c6f0e8 */
      uVar2 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch() { ... } // from try @ 02c6f068 with catch @ 02c6f0ec */
                    /* catch() { ... } // from try @ 02c6ec18 with catch @ 02c6f0f0 */
      if (uVar2 != 0) {
                    /* catch() { ... } // from try @ 02c6f064 with catch @ 02c6f0f4 */
                    /* catch() { ... } // from try @ 02c6f060 with catch @ 02c6f0f8 */
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02c6ed34 with catch @ 02c6f0fc */
                    /* catch() { ... } // from try @ 02c6ec38 with catch @ 02c6f100 */
                    /* catch() { ... } // from try @ 02c6f05c with catch @ 02c6f104 */
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060716a8) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02c6f140;
          }
                    /* catch() { ... } // from try @ 02c6ec4c with catch @ 02c6f108 */
          uVar2 = uVar2 - 1;
                    /* catch() { ... } // from try @ 02c6ec8c with catch @ 02c6f10c */
          piVar8 = piVar8 + 4;
                    /* catch() { ... } // from try @ 02c6ecc0 with catch @ 02c6f110 */
        } while (uVar2 != 0);
      }
                    /* catch() { ... } // from try @ 02c6edb0 with catch @ 02c6f114 */
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a8,0);
LAB_02c6f140:
                    /* try { // try from 02c6f144 to 02d6f213 has its CatchHandler @ 02c6ea08 */
      plVar6 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = (**(code **)(*plVar6 + 0x238))(plVar6,*(undefined8 *)(*plVar6 + 0x240));
    }
                    /* try { // try from 02c6f12c to 02d6f143 has its CatchHandler @ 02c6f224 */
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar2 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar2 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02c6f1b8;
          }
          uVar2 = uVar2 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar2 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_02c6f1b8:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
    }
    return uVar3;
  }
LAB_02c6f1dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


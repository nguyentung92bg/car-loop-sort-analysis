/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$SetVisual
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__SetVisual (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$SetVisual
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__SetVisual
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__SetVisual_28d10ec
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  float fVar12;
  
  if ((bRam000000000646d5f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_06071820);
    bRam000000000646d5f7 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState_28d1978
                    (param_1);
  if (lVar5 == 0) goto LAB_029d1350;
  uVar2 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState_28d0588();
  if ((uVar2 & 1) == 0) {
    lVar5 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState_28d1978
                      (param_1);
    if (lVar5 == 0) goto LAB_029d1350;
    plVar6 = (long *)_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetConnected_28d0800
                               (lVar5,2);
    puVar1 = PTR_DAT_06071820;
    if (plVar6 != (long *)0x0) {
      lVar5 = *plVar6;
      uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071820) {
            puVar7 = (undefined8 *)(lVar5 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_029d11b8;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071820,3);
                    /* catch() { ... } // from try @ 029d129c with catch @ 029d11a4 */
LAB_029d11b8:
      uVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      fVar12 = 0.0;
      if ((uVar10 & 1) == 0) {
        fVar12 = _UNK_012b5d54;
      }
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_029d1350;
      lVar5 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x38),0);
      if ((*(long *)(param_1 + 0x30) == 0) ||
         (plVar8 = *(long **)(*(long *)(param_1 + 0x30) + 0x30), plVar8 == (long *)0x0))
      goto LAB_029d1350;
      iVar3 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260));
      lVar9 = *plVar6;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
                    /* try { // try from 029d122c to 02ad1237 has its CatchHandler @ 029d12dc */
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
            goto LAB_029d1264;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,1);
LAB_029d1264:
      plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
                    /* try { // try from 029d1270 to 02ad127b has its CatchHandler @ 029d12c8 */
      if ((plVar6 == (long *)0x0) ||
         (iVar4 = (**(code **)(*plVar6 + 600))(plVar6,*(undefined8 *)(*plVar6 + 0x260)), lVar5 == 0)
         ) goto LAB_029d1350;
                    /* try { // try from 029d1290 to 02ad129b has its CatchHandler @ 029d12c0 */
                    /* try { // try from 029d129c to 02ad12eb has its CatchHandler @ 029d11a4 */
      UnityEngine_Transform__set_localScale_5874388
                (0x3f800000,0x3f800000,fVar12 + (float)(iVar4 + iVar3) * 0.5,lVar5,0);
    }
  }
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* catch() { ... } // from try @ 029d1290 with catch @ 029d12c0 */
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x38),~uVar2 & 1,0);
                    /* catch() { ... } // from try @ 029d1270 with catch @ 029d12c8 */
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar5 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0);
                    /* catch() { ... } // from try @ 029d122c with catch @ 029d12dc */
                    /* catch() { ... } // from try @ 029d132c with catch @ 029d12ec */
      if ((*(long *)(param_1 + 0x40) != 0) &&
         (lVar9 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0),
         lVar9 != 0)) {
        UnityEngine_Transform__get_localScale_58742e8(lVar9,0);
        if ((*(long *)(param_1 + 0x40) != 0) &&
           ((lVar9 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0),
            lVar9 != 0 && (UnityEngine_Transform__get_localScale_58742e8(lVar9,0), lVar5 != 0)))) {
          if (pcRam0000000006480e40 == (code *)0x0) {
            pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
          }
          (*pcRam0000000006480e40)(lVar5,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
  }
LAB_029d1350:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


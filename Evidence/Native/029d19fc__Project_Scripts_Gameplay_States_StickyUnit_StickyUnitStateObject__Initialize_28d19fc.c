/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__Initialize_28d19fc
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  float fVar13;
  
  if ((bRam000000000646d5f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d5f6 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c(param_1,param_2,param_3);
  lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar9 == 0) {
LAB_029d1ae0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar9,1,0);
  if (param_3 == (long *)0x0) {
    return;
  }
  bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
  if (*(byte *)(*param_3 + 0x130) < bVar1) {
    return;
  }
                    /* try { // try from 029d1a90 to 02ad1abf has its CatchHandler @ 029d1a90
                       catch() { ... } // from try @ 029d1a90 with catch @ 029d1a90
                       catch() { ... } // from try @ 029d1acc with catch @ 029d1a90 */
  if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071718) {
    return;
  }
  lVar9 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if ((param_3 == (long *)0x0) || (lVar9 == 0)) goto LAB_029d1ae0;
                    /* try { // try from 029d1ac0 to 02ad1acb has its CatchHandler @ 029d1ae4 */
  UnityEngine_Transform__SetParent_58745ac(lVar9,param_3[7],0);
                    /* try { // try from 029d1acc to 02ad1af7 has its CatchHandler @ 029d1a90 */
  if ((bRam000000000646d5f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_06071820);
    bRam000000000646d5f7 = 1;
  }
  lVar9 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState_28d1978
                    (param_1);
  if (lVar9 == 0) goto LAB_029d1350;
  uVar3 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState_28d0588();
  if ((uVar3 & 1) == 0) {
    lVar9 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState_28d1978
                      (param_1);
    if (lVar9 == 0) goto LAB_029d1350;
    plVar6 = (long *)_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetConnected_28d0800
                               (lVar9,2);
    puVar2 = PTR_DAT_06071820;
    if (plVar6 != (long *)0x0) {
      lVar9 = *plVar6;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071820) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_029d11b8;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071820,3);
LAB_029d11b8:
      uVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      fVar13 = 0.0;
      if ((uVar11 & 1) == 0) {
        fVar13 = _UNK_012b5d54;
      }
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_029d1350;
      lVar9 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x38),0);
      if ((*(long *)(param_1 + 0x30) == 0) ||
         (plVar8 = *(long **)(*(long *)(param_1 + 0x30) + 0x30), plVar8 == (long *)0x0))
      goto LAB_029d1350;
      iVar4 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260));
      lVar10 = *plVar6;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_029d1264;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,1);
LAB_029d1264:
      plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      if ((plVar6 == (long *)0x0) ||
         (iVar5 = (**(code **)(*plVar6 + 600))(plVar6,*(undefined8 *)(*plVar6 + 0x260)), lVar9 == 0)
         ) goto LAB_029d1350;
      UnityEngine_Transform__set_localScale_5874388
                (0x3f800000,0x3f800000,fVar13 + (float)(iVar5 + iVar4) * 0.5,lVar9,0);
    }
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x38),~uVar3 & 1,0);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar9 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0);
      if ((*(long *)(param_1 + 0x40) != 0) &&
         (lVar10 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0),
         lVar10 != 0)) {
        UnityEngine_Transform__get_localScale_58742e8(lVar10,0);
        if ((*(long *)(param_1 + 0x40) != 0) &&
           ((lVar10 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0),
            lVar10 != 0 && (UnityEngine_Transform__get_localScale_58742e8(lVar10,0), lVar9 != 0))))
        {
          if (pcRam0000000006480e40 == (code *)0x0) {
            pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
          }
          (*pcRam0000000006480e40)(lVar9,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
  }
LAB_029d1350:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


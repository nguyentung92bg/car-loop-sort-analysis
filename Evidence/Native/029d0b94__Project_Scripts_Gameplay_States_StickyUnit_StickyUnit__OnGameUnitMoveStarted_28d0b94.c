/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$OnGameUnitMoveStarted
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__OnGameUnitMoveStarted (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$OnGameUnitMoveStarted
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__OnGameUnitMoveStarted
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__OnGameUnitMoveStarted_28d0b94
               (long *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_060717d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060717d8);
    bRam000000000646d5ee = 1;
  }
  lVar9 = param_1[6];
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Equality_58695f4(param_2,lVar9,0);
  if ((uVar6 & 1) != 0) {
    if ((param_1[6] == 0) ||
       (lVar9 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                          (*(undefined8 *)(param_1[6] + 0x58),0), lVar9 == 0)) {
LAB_029d0dbc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_PendingGameUnitsCount_2b6c9e4
                      (lVar9,0);
    plVar7 = (long *)_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetConnected_28d0800
                               (param_1,2);
                    /* try { // try from 029d0c5c to 02ad0c67 has its CatchHandler @ 029d0c90 */
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    puVar2 = PTR_DAT_060717a0;
                    /* try { // try from 029d0c68 to 02ad0ca3 has its CatchHandler @ 029d0b64 */
    lVar9 = param_1[6];
    if (*(int *)(*(long *)PTR_DAT_060717a0 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 029d0c5c with catch @ 029d0c90 */
    lVar9 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection_2a13180
                      (8,lVar9,0);
    if ((lVar9 != 0) &&
       (plVar8 = (long *)_Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                   (lVar9,*(undefined8 *)PTR_DAT_060717d0), plVar8 != (long *)0x0))
    {
      (**(code **)(*plVar8 + 0x1c8))(plVar8,*(undefined8 *)(*plVar8 + 0x1d0));
    }
    puVar4 = PTR_DAT_060717d8;
    puVar3 = PTR_DAT_060717d0;
    iVar5 = iVar5 + -2;
    if (0 < iVar5) {
      while (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
        if (*(byte *)(*plVar7 + 0x130) < bVar1) {
          return;
        }
        if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar4) {
          return;
        }
        if (plVar7 == (long *)0x0) goto LAB_029d0dbc;
        plVar8 = (long *)_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetConnected_28d0800
                                   (plVar7,2);
        (**(code **)(*plVar7 + 0x1c8))(plVar7,*(undefined8 *)(*plVar7 + 0x1d0));
        lVar9 = plVar7[6];
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 029d0d54 to 02ad0dbf has its CatchHandler @ 029d0d54
                       catch() { ... } // from try @ 029d0d54 with catch @ 029d0d54
                       catch() { ... } // from try @ 029d0dcc with catch @ 029d0d54 */
        lVar9 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection_2a13180
                          (8,lVar9,0);
        if (lVar9 != 0) {
          if (lVar9 == 0) goto LAB_029d0dbc;
          plVar7 = (long *)_Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                     (lVar9,*(undefined8 *)puVar3);
          if (plVar7 != (long *)0x0) {
            if (plVar7 == (long *)0x0) goto LAB_029d0dbc;
            (**(code **)(*plVar7 + 0x1c8))(plVar7,*(undefined8 *)(*plVar7 + 0x1d0));
          }
        }
        iVar5 = iVar5 + -2;
        plVar7 = plVar8;
        if (iVar5 < 1) {
          return;
        }
      }
    }
  }
  return;
}


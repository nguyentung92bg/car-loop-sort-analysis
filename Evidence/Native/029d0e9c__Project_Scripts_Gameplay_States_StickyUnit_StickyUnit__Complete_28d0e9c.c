/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$Complete
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__Complete (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$Complete
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__Complete
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__Complete_28d0e9c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  long *plStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  
                    /* catch() { ... } // from try @ 029d0e7c with catch @ 029d0ea4 */
                    /* catch() { ... } // from try @ 029d0f00 with catch @ 029d0eb8 */
  if ((bRam000000000646d5f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_060717e0);
    FUN_028c25b8(PTR_DAT_060717e8);
    FUN_028c25b8(PTR_DAT_060717f0);
                    /* try { // try from 029d0ef4 to 02ad0eff has its CatchHandler @ 029d0f1c */
    FUN_028c25b8(PTR_DAT_060717f8);
                    /* try { // try from 029d0f00 to 02ad0f3f has its CatchHandler @ 029d0eb8 */
    FUN_028c25b8(PTR_DAT_06071800);
    FUN_028c25b8(PTR_DAT_06071808);
                    /* catch() { ... } // from try @ 029d0ef4 with catch @ 029d0f1c */
    FUN_028c25b8(PTR_DAT_06071810);
    bRam000000000646d5f0 = 1;
  }
  puVar4 = PTR_DAT_060717f8;
  puVar3 = PTR_DAT_060717f0;
  puVar2 = PTR_DAT_060717e0;
  puVar1 = PTR_DAT_060717a0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  plStack_68 = (long *)0x0;
  uStack_70 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_a8,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_060717e8);
    uStack_78 = uStack_a0;
    uStack_80 = uStack_a8;
    plStack_68 = plStack_90;
    uStack_70 = uStack_98;
    uStack_60 = uStack_88;
    while (uVar8 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                             (&uStack_80,*(undefined8 *)puVar4), plVar6 = plStack_68,
          uVar5 = uStack_70, (uVar8 & 1) != 0) {
      if (plStack_68 != (long *)0x0) {
        (**(code **)(*plStack_68 + 0x1d8))(plStack_68,*(undefined8 *)(*plStack_68 + 0x1e0));
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__Opposite_2a1314c
                          (uVar5 & 0xffffffff,0);
        _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__RegisterConnection_28d0858
                  (plVar6,uVar7,0);
        lVar9 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_StateObject_28d050c
                          (plVar6);
        if (lVar9 != 0) {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__SetVisual_28d10ec
                    (lVar9);
        }
        if ((int)plVar6[7] == 0) {
          (**(code **)(*plVar6 + 0x1c8))(plVar6,*(undefined8 *)(*plVar6 + 0x1d0));
        }
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
              (&uStack_80,*(undefined8 *)puVar3);
    _Project_Scripts_Gameplay_States_GameUnitState__Complete_28cadc0(param_1);
    if (*(long *)(param_1 + 0x40) != 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___Clear_46f7bcc
                (*(long *)(param_1 + 0x40),*(undefined8 *)puVar2);
      *(undefined4 *)(param_1 + 0x38) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


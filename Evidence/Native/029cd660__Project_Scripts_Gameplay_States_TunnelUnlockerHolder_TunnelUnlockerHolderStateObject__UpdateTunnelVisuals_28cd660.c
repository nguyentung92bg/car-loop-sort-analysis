/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateObject$$UpdateTunnelVisuals
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__UpdateTunnelVisuals (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a81c1c) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateObject$$UpdateTunnelVisuals
   void 
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__UpdateTunnelVisuals
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__UpdateTunnelVisuals_28cd660
               (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulong uVar6;
  undefined8 extraout_x1;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071630;
  if ((bRam000000000646d5c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071638);
    FUN_028c25b8(PTR_DAT_06071640);
    FUN_028c25b8(PTR_DAT_06071648);
    FUN_028c25b8(PTR_DAT_06071650);
    FUN_028c25b8(PTR_DAT_06071630);
    bRam000000000646d5c5 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  if ((param_2 != 0) && (lVar4 != 0)) {
    plVar7 = *(long **)(param_2 + 0x30);
    if (plVar7 == (long *)0x0) {
      plVar7 = (long *)0x0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
    }
    else {
      lVar8 = *(long *)PTR_DAT_06071648;
      bVar1 = *(byte *)(lVar8 + 0x130);
      if (*(byte *)(*plVar7 + 0x130) < bVar1) {
        plVar9 = (long *)0x0;
      }
      else {
        plVar9 = plVar7;
        if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
          plVar9 = (long *)0x0;
        }
      }
                    /* try { // try from 029cd740 to 02acd787 has its CatchHandler @ 029cd740
                       catch() { ... } // from try @ 029cd740 with catch @ 029cd740
                       catch() { ... } // from try @ 029cd7f0 with catch @ 029cd740 */
      *(long **)(lVar4 + 0x10) = plVar9;
      if (*(byte *)(*plVar7 + 0x130) < bVar1) {
        plVar7 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
        plVar7 = (long *)0x0;
      }
    }
    plVar9 = (long *)(lVar4 + 0x10);
    thunk_FUN_028d9024(plVar9,plVar7);
    puVar3 = PTR_DAT_06071650;
    puVar2 = PTR_DAT_06071640;
    if (*plVar9 == 0) {
      return;
    }
    lVar8 = *(long *)(*plVar9 + 0xf8);
                    /* try { // try from 029cd788 to 02acd78f has its CatchHandler @ 029cd9c4 */
    if (lVar8 != 0) {
                    /* try { // try from 029cd790 to 02acd79f has its CatchHandler @ 029cd9ac */
                    /* try { // try from 029cd7a0 to 02acd7a7 has its CatchHandler @ 029cd994 */
      lVar8 = TMPro_TextMeshPro__get_transform_5751dfc(lVar8,0);
      lVar10 = *(long *)(param_1 + 0x40);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Predicate_TunnelUnlockerHolderStateObject_CountTextPositionInfo____ctor_3879108
                (uVar5,lVar4,*(undefined8 *)puVar3,0);
                    /* try { // try from 029cd7d0 to 02acd7d7 has its CatchHandler @ 029cd990 */
                    /* try { // try from 029cd7d8 to 02acd7e7 has its CatchHandler @ 029cd98c */
                    /* try { // try from 029cd7e8 to 02acd7ef has its CatchHandler @ 029cd988 */
      if ((lVar10 != 0) &&
         (System_Collections_Generic_List_TunnelUnlockerHolderStateObject_CountTextPositionInfo___Find_36e93e0
                    (lVar10,uVar5,*(undefined8 *)PTR_DAT_06071638), lVar8 != 0)) {
                    /* try { // try from 029cd7f0 to 02acd9df has its CatchHandler @ 029cd740 */
        UnityEngine_Transform__set_localPosition_5873194
                  (extraout_var,(int)extraout_x1,(int)((ulong)extraout_x1 >> 0x20),lVar8,0);
        lVar4 = *plVar9;
        if (cRam000000000646d651 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d651 = '\x01';
        }
        if (lVar4 != 0) {
          lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          _GameCore_Scripts_Controllers_LegoController_Tunnel__OffsetCellsParentLocalPosition_2981a78
                    (*(float *)(lVar8 + 0x54) * 0.25,*(float *)(lVar8 + 0x58) * 0.25,
                     *(float *)(lVar8 + 0x5c) * 0.25,lVar4,0);
          lVar4 = *plVar9;
          if (lVar4 != 0) {
            if ((bRam000000000646dc71 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060761d8,0,0);
              FUN_028c25b8(PTR_DAT_060761e0);
              FUN_028c25b8(PTR_DAT_060761e8);
              FUN_028c25b8(PTR_DAT_060761f0);
              bRam000000000646dc71 = 1;
            }
            puVar3 = PTR_DAT_060761e0;
            puVar2 = PTR_DAT_060761d8;
            uStack_38 = 0;
            lVar4 = *(long *)(lVar4 + 0x110);
            if (lVar4 != 0) {
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_38,lVar4,*(undefined8 *)PTR_DAT_060761f0);
              uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_38,*(undefined8 *)puVar3);
              if ((uVar6 & 1) == 0) {
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_38,*(undefined8 *)puVar2);
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


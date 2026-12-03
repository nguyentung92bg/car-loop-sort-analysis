/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$Initialize
void _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$Initialize
   void _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize_2d240ec(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646fc13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a260);
    FUN_028c25b8(PTR_DAT_0608a268);
    FUN_028c25b8(PTR_DAT_0608a270);
    FUN_028c25b8(PTR_DAT_0608a278);
                    /* try { // try from 02e2414c to 02f24153 has its CatchHandler @ 02e2418c */
    FUN_028c25b8(PTR_DAT_0608a280);
    FUN_028c25b8(PTR_DAT_0608a288);
                    /* try { // try from 02e24164 to 02f2416f has its CatchHandler @ 02e24188 */
    FUN_028c25b8(PTR_DAT_0608a290);
    FUN_028c25b8(PTR_DAT_0608a298);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e24184 to 02f24187 has its CatchHandler @ 02e2419c */
                    /* catch() { ... } // from try @ 02e24164 with catch @ 02e24188
                       try { // try from 02e24188 to 02f241cf has its CatchHandler @ 02e23e7c */
                    /* catch() { ... } // from try @ 02e2414c with catch @ 02e2418c */
    FUN_028c25b8(PTR_DAT_0608a2a0);
                    /* catch() { ... } // from try @ 02e23f18 with catch @ 02e24190 */
                    /* catch() { ... } // from try @ 02e23f20 with catch @ 02e24194 */
                    /* catch() { ... } // from try @ 02e23ef8 with catch @ 02e24198 */
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* catch() { ... } // from try @ 02e24184 with catch @ 02e2419c */
                    /* catch() { ... } // from try @ 02e23eec with catch @ 02e241a0 */
                    /* catch() { ... } // from try @ 02e23f40 with catch @ 02e241a4 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 02e23ee8 with catch @ 02e241ac
                       catch() { ... } // from try @ 02e2401c with catch @ 02e241ac */
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06072dd0);
    FUN_028c25b8(PTR_DAT_0608a2a8);
                    /* try { // try from 02e241d0 to 02f241e7 has its CatchHandler @ 02e243e4 */
    FUN_028c25b8(PTR_DAT_06072dd8);
    bRam000000000646fc13 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
                    /* try { // try from 02e241e8 to 02f242af has its CatchHandler @ 02e23e7c */
  if (*(char *)(param_1 + 0x30) == '\0') {
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a280);
    System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
              (lVar4,*(undefined8 *)PTR_DAT_0608a268);
    plVar11 = (long *)(param_1 + 0x20);
    *plVar11 = lVar4;
    thunk_FUN_028d9024(plVar11,lVar4);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a278);
    System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
              (uVar5,*(undefined8 *)PTR_DAT_0608a270);
    *(undefined8 *)(param_1 + 0x28) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar5);
    puVar1 = PTR_DAT_06070fe8;
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar4 == 0) {
LAB_02e24620:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar4 + 0x18) != 0) {
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar1);
      if ((lVar4 == 0) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_02e24620;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(lVar4 + 0x18),*(undefined8 *)PTR_DAT_0608a2a0);
      puVar3 = PTR_DAT_0608a260;
      puVar2 = PTR_DAT_06072dd8;
      puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e242b0 to 02f242c7 has its CatchHandler @ 02e243d0 */
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
                    /* try { // try from 02e242d0 to 02f242d3 has its CatchHandler @ 02e243c8 */
                    /* try { // try from 02e242d8 to 02f242db has its CatchHandler @ 02e243c4 */
                    /* try { // try from 02e242dc to 02f242eb has its CatchHandler @ 02e23e7c */
      while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_80,*(undefined8 *)PTR_DAT_0608a290), lVar4 = lStack_70,
            (uVar6 & 1) != 0) {
                    /* try { // try from 02e242ec to 02f242fb has its CatchHandler @ 02e243e4 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02e242fc to 02f2430f has its CatchHandler @ 02e23e7c */
        uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
        if ((uVar6 & 1) == 0) {
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02e24310 to 02f2431f has its CatchHandler @ 02e243d0 */
          lVar14 = *(long *)(lVar4 + 0x18);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (0 < (int)*(ulong *)(lVar14 + 0x18)) {
            uVar6 = 0;
                    /* try { // try from 02e24328 to 02f2432f has its CatchHandler @ 02e243c0 */
            uVar10 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
            do {
                    /* try { // try from 02e24334 to 02f2436b has its CatchHandler @ 02e243bc */
              if (uVar10 <= uVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              lVar12 = *(long *)(lVar14 + 0x20 + uVar6 * 8);
              if (lVar12 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(undefined8 *)(lVar12 + 0x10);
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
                    /* try { // try from 02e2436c to 02f243b7 has its CatchHandler @ 02e243b8 */
              if ((uVar10 & 1) == 0) {
                if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if (*(long *)(lVar12 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar13 = *plVar11;
                uVar5 = System_Object__GetType_4ef697c(*(long *)(lVar12 + 0x10),0);
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c(uVar5,uVar5);
                }
                uVar10 = System_Collections_Generic_Dictionary_object__object___TryAdd_474fb28
                                   (lVar13,uVar5,lVar12,*(undefined8 *)puVar3);
                if ((uVar10 & 1) == 0) {
                  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
                    /* catch() { ... } // from try @ 02e2436c with catch @ 02e243b8 */
                    /* catch() { ... } // from try @ 02e24334 with catch @ 02e243bc */
                  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                    /* catch() { ... } // from try @ 02e24328 with catch @ 02e243c0 */
                    /* catch() { ... } // from try @ 02e242d8 with catch @ 02e243c4 */
                    /* catch() { ... } // from try @ 02e242d0 with catch @ 02e243c8 */
                  if (*(long *)PTR_DAT_0608a2a8 == 0) {
                    lVar13 = 0;
                  }
                  else {
                    /* catch() { ... } // from try @ 02e242b0 with catch @ 02e243d0
                       catch() { ... } // from try @ 02e24310 with catch @ 02e243d0 */
                    /* try { // try from 02e243d8 to 02f243eb has its CatchHandler @ 02e243f4 */
                    lVar13 = thunk_FUN_0287a254(*(long *)PTR_DAT_0608a2a8,
                                                *(undefined8 *)(*plVar7 + 0x40));
                    if (lVar13 == 0) {
                      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                      FUN_028c271c(uVar5,0);
                    }
                    /* catch() { ... } // from try @ 02e241d0 with catch @ 02e243e4
                       catch() { ... } // from try @ 02e242ec with catch @ 02e243e4 */
                    lVar13 = *(long *)PTR_DAT_0608a2a8;
                    /* try { // try from 02e243ec to 02f243f7 has its CatchHandler @ 02e23e7c */
                  }
                    /* catch() { ... } // from try @ 02e243d8 with catch @ 02e243f4 */
                  if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  plVar7[4] = lVar13;
                    /* try { // try from 02e24404 to 02f2446f has its CatchHandler @ 02e24404
                       catch() { ... } // from try @ 02e24404 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24630 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24714 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24774 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24868 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24888 with catch @ 02e24404
                       catch() { ... } // from try @ 02e24978 with catch @ 02e24404 */
                  thunk_FUN_028d9024();
                  if (*(long *)(lVar12 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  plVar8 = (long *)System_Object__GetType_4ef697c(*(long *)(lVar12 + 0x10),0);
                  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  lVar13 = (**(code **)(*plVar8 + 0x1b8))(plVar8,*(undefined8 *)(*plVar8 + 0x1c0));
                  if ((lVar13 != 0) &&
                     (lVar9 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0
                     )) {
                    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar5,0);
                  }
                  if (*(uint *)(plVar7 + 3) < 2) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  plVar7[5] = lVar13;
                  thunk_FUN_028d9024(plVar7 + 5,lVar13);
                  if (*(long *)PTR_DAT_06072dd0 == 0) {
                    lVar13 = 0;
                  }
                  else {
                    /* try { // try from 02e24470 to 02f24473 has its CatchHandler @ 02e24738 */
                    /* try { // try from 02e24474 to 02f24477 has its CatchHandler @ 02e2472c */
                    lVar13 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072dd0,
                                                *(undefined8 *)(*plVar7 + 0x40));
                    if (lVar13 == 0) {
                      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                      FUN_028c271c(uVar5,0);
                    }
                    /* try { // try from 02e24484 to 02f24487 has its CatchHandler @ 02e24724 */
                    lVar13 = *(long *)PTR_DAT_06072dd0;
                  }
                  if (*(uint *)(plVar7 + 3) < 3) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                    /* try { // try from 02e244a4 to 02f244a7 has its CatchHandler @ 02e2471c */
                  plVar7[6] = lVar13;
                  thunk_FUN_028d9024();
                    /* try { // try from 02e244ac to 02f244b7 has its CatchHandler @ 02e24720 */
                  lVar13 = UnityEngine_Object__get_name_586c4a4(lVar4,0);
                    /* try { // try from 02e244cc to 02f24597 has its CatchHandler @ 02e24730 */
                  if ((lVar13 != 0) &&
                     (lVar9 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0
                     )) {
                    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar5,0);
                  }
                  if (*(uint *)(plVar7 + 3) < 4) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  plVar7[7] = lVar13;
                  thunk_FUN_028d9024(plVar7 + 7,lVar13);
                  lVar13 = *(long *)puVar2;
                  if (lVar13 == 0) {
                    lVar13 = 0;
                  }
                  else {
                    lVar13 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar7 + 0x40));
                    if (lVar13 == 0) {
                      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                      FUN_028c271c(uVar5,0);
                    }
                    lVar13 = *(long *)puVar2;
                  }
                  if (*(uint *)(plVar7 + 3) < 5) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  plVar7[8] = lVar13;
                  thunk_FUN_028d9024();
                  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                    (plVar7,0);
                  _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c
                            (uVar5,*(undefined8 *)(lVar12 + 0x10));
                }
              }
              uVar10 = (ulong)*(uint *)(lVar14 + 0x18);
              uVar6 = uVar6 + 1;
            } while ((long)uVar6 < (long)(int)*(uint *)(lVar14 + 0x18));
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)PTR_DAT_0608a288);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
                    /* try { // try from 02e245a8 to 02f2462f has its CatchHandler @ 02e24738 */
  return;
}


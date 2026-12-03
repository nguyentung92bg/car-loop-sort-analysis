/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$InitializeSlice
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__InitializeSlice (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this, int32_t index, bool isActive, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$InitializeSlice
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__InitializeSlice
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this, int32_t
   index, bool isActive, bool withAnimation, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__InitializeSlice_2b822dc
               (long param_1,undefined4 param_2,byte param_3,byte param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_64;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060803e0;
  if ((bRam000000000646edc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060803e8);
    FUN_028c25b8(PTR_DAT_060803c8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060803f0);
    FUN_028c25b8(PTR_DAT_060803f8);
    FUN_028c25b8(PTR_DAT_060803e0);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646edc7 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_060803f0;
  if (lVar3 != 0) {
    *(byte *)(lVar3 + 0x10) = param_3 & (param_4 ^ 0xff) & 1;
    puVar2 = PTR_DAT_060803f8;
    lVar8 = *(long *)(param_1 + 0x28);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar8 == 0) goto LAB_02c825b8;
    lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar8,uVar4,*(undefined8 *)PTR_DAT_060803e8);
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_060803c8),
       lVar3 == 0)) goto LAB_02c825b8;
    uVar9 = *(undefined4 *)(lVar3 + 0x20);
    uVar10 = *(undefined4 *)(lVar3 + 0x24);
    uVar11 = *(undefined4 *)(lVar3 + 0x28);
    uVar12 = *(undefined4 *)(lVar3 + 0x2c);
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar1 = PTR_DAT_0607cb28;
    if (plVar5 == (long *)0x0) goto LAB_02c825b8;
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) goto LAB_02c825c0;
      lVar6 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_0606d978;
    if ((int)plVar5[3] == 0) {
LAB_02c825bc:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar5[4] = lVar6;
    thunk_FUN_028d9024();
    if (cRam000000000646ee41 == '\0') {
      FUN_028c25b8(PTR_DAT_060724a0);
      cRam000000000646ee41 = '\x01';
    }
    lVar6 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,param_2,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_0606e950;
    if (lVar6 != 0) {
      uStack_64 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier_2b7c444
                            (lVar6,uStack_38);
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_64);
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02c825c0:
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar5 + 3) < 2) goto LAB_02c825bc;
      plVar5[5] = lVar6;
      thunk_FUN_028d9024(plVar5 + 5,lVar6);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0)
      ;
      if (lVar8 != 0) {
        _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__Initialize_2b82670
                  (uVar9,uVar10,uVar11,uVar12,lVar8,uVar4,*(undefined8 *)(lVar3 + 0x18));
                    /* try { // try from 02c825a8 to 02d8260b has its CatchHandler @ 02c825a8
                       catch() { ... } // from try @ 02c825a8 with catch @ 02c825a8
                       catch() { ... } // from try @ 02c827b4 with catch @ 02c825a8
                       catch() { ... } // from try @ 02c82854 with catch @ 02c825a8
                       catch() { ... } // from try @ 02c8288c with catch @ 02c825a8
                       catch() { ... } // from try @ 02c828e0 with catch @ 02c825a8
                       catch() { ... } // from try @ 02c829c8 with catch @ 02c825a8 */
        return;
      }
    }
  }
LAB_02c825b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


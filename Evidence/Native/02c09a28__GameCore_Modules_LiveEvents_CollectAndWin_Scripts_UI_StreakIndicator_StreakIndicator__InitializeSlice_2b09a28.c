/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$InitializeSlice
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, int32_t index, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$InitializeSlice
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   int32_t index, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b09a28
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  
  puVar1 = PTR_DAT_0607ddc0;
  if ((bRam000000000646e98e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607ddc8);
    FUN_028c25b8(PTR_DAT_0607dca8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607ddd0);
    FUN_028c25b8(PTR_DAT_0607ddd8);
    FUN_028c25b8(PTR_DAT_0607ddc0);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e98e = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar10 = *(long *)(param_1 + 0x30);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar11 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar11 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar12 = **(undefined8 **)(lVar2 + 0xb8);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ddd0);
    System_Predicate_object____ctor_3873ed0(lVar11,uVar12,*(undefined8 *)PTR_DAT_0607ddd8,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar11;
    thunk_FUN_028d9024(plVar3,lVar11);
  }
  if (((lVar10 != 0) &&
      (lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar10,lVar11,*(undefined8 *)PTR_DAT_0607ddc8), puVar1 = PTR_DAT_0606da70,
      lVar2 != 0)) && (*(long *)(param_1 + 0x28) != 0)) {
    uVar12 = *(undefined8 *)(lVar2 + 0x20);
    lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                       (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_0607dca8);
    plVar3 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                               (param_1);
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
    puVar1 = PTR_DAT_0607cb28;
    if (plVar4 == (long *)0x0) goto LAB_02c09d1c;
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar11 == 0) goto LAB_02c09d24;
      lVar11 = *(long *)puVar1;
    }
    if ((int)plVar4[3] == 0) {
LAB_02c09d20:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar4[4] = lVar11;
    thunk_FUN_028d9024();
    puVar1 = PTR_DAT_0606e950;
    if (plVar3 != (long *)0x0) {
      lVar11 = *plVar3;
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607d768) {
            puVar5 = (undefined8 *)(lVar11 + (long)(*piVar9 + 4) * 0x10 + 0x138);
            goto LAB_02c09c6c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607d768,4);
LAB_02c09c6c:
      uStack_44 = (*(code *)*puVar5)(plVar3,param_2,puVar5[1]);
      lVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_44);
      if ((lVar11 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02c09d24:
        uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar12,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar4 + 3) < 2) goto LAB_02c09d20;
      plVar4[5] = lVar11;
      thunk_FUN_028d9024(plVar4 + 5,lVar11);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0)
      ;
      if (lVar10 != 0) {
        _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicatorSlice__Initialize_2b09d30
                  (lVar10,uVar12,uVar7,*(undefined8 *)(lVar2 + 0x18));
        return;
      }
    }
  }
LAB_02c09d1c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


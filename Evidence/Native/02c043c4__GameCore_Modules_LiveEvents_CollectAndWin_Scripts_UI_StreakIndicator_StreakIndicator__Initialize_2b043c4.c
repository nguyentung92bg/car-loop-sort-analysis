/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$Initialize
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Initialize (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, System_Nullable_int__o index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Initialize
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   System_Nullable_int__o index, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Initialize_2b043c4
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined4 uStack_64;
  
  if ((bRam000000000646e98d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dca0);
    FUN_028c25b8(PTR_DAT_0607dca8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e98d = 1;
  }
  uStack_64 = 0;
  if ((param_2 & 0xff) == 0) {
    lVar6 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                      (param_1);
    if (lVar6 == 0) goto LAB_02c046a8;
    if ((bRam000000000646e95b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074450);
      bRam000000000646e95b = 1;
    }
    if ((*(long *)(lVar6 + 0x20) == 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x60), lVar6 == 0)) goto LAB_02c046a8;
    uVar7 = *(undefined4 *)(lVar6 + 0x10);
  }
  else {
    uVar7 = (undefined4)(param_2 >> 0x20);
  }
  if (param_1 != 0) {
    lVar6 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x4c) = uVar7;
    puVar4 = PTR_DAT_0607dca8;
    puVar3 = PTR_DAT_0607cb28;
    puVar2 = PTR_DAT_0606f2f8;
    puVar1 = PTR_DAT_0606f198;
    if (lVar6 != 0) {
      iVar8 = 0;
      do {
        if (*(int *)(lVar6 + 0x18) <= iVar8) {
          return;
        }
        _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b09a28
                  (param_1,iVar8,0);
        if (iVar8 == *(int *)(param_1 + 0x4c)) {
          if (*(long *)(param_1 + 0x28) == 0) break;
          lVar9 = *(long *)(param_1 + 0x38);
          lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0x28),iVar8,*(undefined8 *)puVar4);
          if ((lVar6 == 0) ||
             (uVar5 = UnityEngine_Component__get_transform_58657bc(lVar6,0), lVar9 == 0)) break;
          UnityEngine_Transform__SetParent_58745f4(lVar9,uVar5,1,0);
          lVar6 = *(long *)(param_1 + 0x38);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(puVar1);
            cRam000000000646d326 = '\x01';
          }
          if (lVar6 == 0) break;
          UnityEngine_RectTransform__set_anchorMin_5872bd8
                    (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                     (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar6,0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(puVar1);
            cRam000000000646d551 = '\x01';
          }
          UnityEngine_RectTransform__set_anchorMax_5872cf4
                    (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),
                     *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10),lVar6,0);
          UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0x3f000000,lVar6,0);
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(puVar2);
            cRam000000000646d32b = '\x01';
          }
          UnityEngine_RectTransform__set_offsetMin_587323c
                    (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                     (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar6,0);
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(puVar2);
            cRam000000000646d32b = '\x01';
          }
          UnityEngine_RectTransform__set_offsetMax_58733d0
                    (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                     (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar6,0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(puVar1);
            cRam000000000646d551 = '\x01';
          }
          lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                     *(undefined4 *)(lVar9 + 0x14),lVar6,0);
          plVar10 = *(long **)(param_1 + 0x40);
          lVar6 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                            (param_1);
          if ((lVar6 == 0) ||
             (lVar6 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                (), lVar6 == 0)) break;
          uStack_64 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                (lVar6,*(undefined4 *)(param_1 + 0x4c),0);
          uVar5 = System_Int32__ToString_4eb01e8(&uStack_64,0);
          uVar5 = System_String__Concat_4d2ec84(*(undefined8 *)puVar3,uVar5,0);
          if (plVar10 == (long *)0x0) break;
          (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
        }
        lVar6 = *(long *)(param_1 + 0x28);
        iVar8 = iVar8 + 1;
      } while (lVar6 != 0);
    }
  }
LAB_02c046a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


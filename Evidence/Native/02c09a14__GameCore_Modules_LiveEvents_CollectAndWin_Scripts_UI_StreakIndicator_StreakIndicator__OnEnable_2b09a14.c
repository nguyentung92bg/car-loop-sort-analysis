/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$OnEnable
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c04444) */
/* WARNING: Removing unreachable block (ram,0x02c0444c) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable_2b09a14
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined4 uStack_64;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    return;
  }
  if ((bRam000000000646e98d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dca0);
    FUN_028c25b8(PTR_DAT_0607dca8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e98d = 1;
  }
  uStack_64 = 0;
  lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                    (param_1);
  if (lVar5 != 0) {
    if ((bRam000000000646e95b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074450);
      bRam000000000646e95b = 1;
    }
    if (((*(long *)(lVar5 + 0x20) != 0) &&
        (lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x60), lVar5 != 0)) && (param_1 != 0)) {
      lVar7 = *(long *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar5 + 0x10);
      puVar4 = PTR_DAT_0607dca8;
      puVar3 = PTR_DAT_0607cb28;
      puVar2 = PTR_DAT_0606f2f8;
      puVar1 = PTR_DAT_0606f198;
      if (lVar7 != 0) {
        iVar8 = 0;
        do {
          if (*(int *)(lVar7 + 0x18) <= iVar8) {
            return;
          }
          _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b09a28
                    (param_1,iVar8,0);
          if (iVar8 == *(int *)(param_1 + 0x4c)) {
            if (*(long *)(param_1 + 0x28) == 0) break;
            lVar7 = *(long *)(param_1 + 0x38);
            lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x28),iVar8,*(undefined8 *)puVar4);
            if ((lVar5 == 0) ||
               (uVar6 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar7 == 0)) break;
            UnityEngine_Transform__SetParent_58745f4(lVar7,uVar6,1,0);
            lVar5 = *(long *)(param_1 + 0x38);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(puVar1);
              cRam000000000646d326 = '\x01';
            }
            if (lVar5 == 0) break;
            UnityEngine_RectTransform__set_anchorMin_5872bd8
                      (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                       (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar5,0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(puVar1);
              cRam000000000646d551 = '\x01';
            }
            UnityEngine_RectTransform__set_anchorMax_5872cf4
                      (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),
                       *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10),lVar5,0);
            UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0x3f000000,lVar5,0);
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(puVar2);
              cRam000000000646d32b = '\x01';
            }
            UnityEngine_RectTransform__set_offsetMin_587323c
                      (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                       (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar5,0);
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(puVar2);
              cRam000000000646d32b = '\x01';
            }
            UnityEngine_RectTransform__set_offsetMax_58733d0
                      (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                       (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar5,0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(puVar1);
              cRam000000000646d551 = '\x01';
            }
            lVar7 = *(long *)(*(long *)puVar1 + 0xb8);
            UnityEngine_Transform__set_localScale_5874388
                      (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                       *(undefined4 *)(lVar7 + 0x14),lVar5,0);
            plVar9 = *(long **)(param_1 + 0x40);
            lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                              (param_1);
            if ((lVar5 == 0) ||
               (lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                  (), lVar5 == 0)) break;
            uStack_64 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                  (lVar5,*(undefined4 *)(param_1 + 0x4c),0);
            uVar6 = System_Int32__ToString_4eb01e8(&uStack_64,0);
            uVar6 = System_String__Concat_4d2ec84(*(undefined8 *)puVar3,uVar6,0);
            if (plVar9 == (long *)0x0) break;
            (**(code **)(*plVar9 + 0x558))(plVar9,uVar6,*(undefined8 *)(*plVar9 + 0x560));
          }
          lVar7 = *(long *)(param_1 + 0x28);
          iVar8 = iVar8 + 1;
        } while (lVar7 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


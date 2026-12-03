/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$InitializeUI
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__InitializeUI (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$InitializeUI
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__InitializeUI
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__InitializeUI_2b2c528
               (long param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  
  if ((bRam000000000646eade & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0607e480);
    bRam000000000646eade = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace_2b2c4a4
                    (param_1);
  if (lVar2 == 0) goto LAB_02c2c6dc;
  uVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased_2b24500();
  if ((uVar3 & 1) != 0) {
    lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace_2b2c4a4
                      (param_1);
    if (lVar2 == 0) goto LAB_02c2c6dc;
    uVar3 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_IsInTournament_38c54a8
                      (lVar2,*(undefined8 *)PTR_DAT_0607e480);
    if ((uVar3 & 1) != 0) {
      _GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView__SetStreakText_2af1814(param_1,0);
      plVar4 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace_2b2c4a4
                                 (param_1);
      if (plVar4 == (long *)0x0) goto LAB_02c2c6dc;
      lVar2 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar3 != 0) {
        piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607b660) {
            puVar5 = (undefined8 *)(lVar2 + (long)(*piVar7 + 3) * 0x10 + 0x138);
            goto LAB_02c2c63c;
          }
          uVar3 = uVar3 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607b660,3);
LAB_02c2c63c:
      uVar1 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace_2b2c4a4
                        (param_1);
      if (((lVar2 == 0) ||
          (lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                             (), lVar2 == 0)) ||
         ((lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset_2b27f00
                             (lVar2,uVar1), lVar2 == 0 || (*(long *)(param_1 + 0x40) == 0))))
      goto LAB_02c2c6dc;
                    /* try { // try from 02c2c67c to 02d2c73b has its CatchHandler @ 02c2c67c
                       catch() { ... } // from try @ 02c2c67c with catch @ 02c2c67c
                       catch() { ... } // from try @ 02c2c754 with catch @ 02c2c67c
                       catch() { ... } // from try @ 02c2c7b4 with catch @ 02c2c67c
                       catch() { ... } // from try @ 02c2c7e4 with catch @ 02c2c67c */
      UnityEngine_UI_Image__set_sprite_5953204
                (*(long *)(param_1 + 0x40),*(undefined8 *)(lVar2 + 0x18),0);
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_02c2c6dc;
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                (*(undefined4 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0x24),
                 *(undefined4 *)(lVar2 + 0x28),*(undefined4 *)(lVar2 + 0x2c),
                 *(long *)(param_1 + 0x38),0);
      if (((*(long *)(param_1 + 0x40) == 0) ||
          (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
          lVar2 == 0)) ||
         ((lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0), lVar2 == 0 ||
          (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 == 0))))
      goto LAB_02c2c6dc;
      uVar6 = 1;
      goto LAB_02c2c6cc;
    }
  }
  if ((((*(long *)(param_1 + 0x40) == 0) ||
       (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar2 == 0)) || (lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0), lVar2 == 0)) ||
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 == 0)) {
LAB_02c2c6dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = 0;
LAB_02c2c6cc:
  if (pcRam00000000064806b0 == (code *)0x0) {
    pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
  }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064806b0)(lVar2,uVar6);
  return;
}


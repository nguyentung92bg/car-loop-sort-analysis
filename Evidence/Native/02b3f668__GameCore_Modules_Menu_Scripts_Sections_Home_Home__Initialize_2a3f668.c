/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__Initialize_2a3f668(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e30d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e30d = 1;
  }
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  if (((lVar7 == 0) || (lVar7 = *(long *)(lVar7 + 0x38), lVar7 == 0)) ||
     (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0)) goto LAB_02b3f78c;
  lVar7 = *(long *)(lVar7 + 0x40);
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                    (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
  if ((uVar3 & 1) == 0) {
    if (lVar7 == 0) goto LAB_02b3f78c;
    uVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                      (lVar7);
    if ((*(long *)(lVar7 + 0x30) == 0) ||
       (lVar5 = _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonesCatalog__GetGrandLeague_2a42820
                          (*(long *)(lVar7 + 0x30)), lVar5 == 0)) goto LAB_02b3f78c;
    uVar3 = System_String__op_Equality_4d37bc0(uVar4,*(undefined8 *)(lVar5 + 0x10),0);
    if ((uVar3 & 1) != 0) {
      lVar5 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetLastClaimedMilestone_2a3f87c
                        (lVar7);
      if (lVar5 == 0) goto LAB_02b3f78c;
      _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground_2a3f9b0
                (lVar7,*(undefined8 *)(lVar5 + 0x10));
      goto LAB_02b3f770;
    }
  }
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  if (((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x38), lVar7 != 0)) &&
     (*(long *)(lVar7 + 0x40) != 0)) {
    uVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                      ();
    _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeBackground_2a3fac8(param_1,uVar4);
LAB_02b3f770:
    _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea_2a3fb68(param_1);
    _GameCore_Modules_Menu_Scripts_Sections_Home_Home__CheckNoAdsButton_2a4015c();
    _GameCore_Modules_Menu_Scripts_Sections_Home_Home__CheckGrandLeagueButton_2a40228(param_1);
    puVar1 = PTR_DAT_06070f10;
    if ((bRam000000000646e30f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070f10);
      FUN_028c25b8(PTR_DAT_0607a7e0);
      FUN_028c25b8(PTR_DAT_0607a7e8);
      FUN_028c25b8(PTR_DAT_060713b0);
      bRam000000000646e30f = 1;
    }
    if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
        (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar7 != 0)) &&
       (*(long *)(lVar7 + 0x40) != 0)) {
      lVar7 = *(long *)(param_1 + 0xb0);
      uVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460();
      if (lVar7 != 0) {
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar7,uVar2 & 1,0);
        if ((*(long *)(param_1 + 0xb0) != 0) &&
           (lVar7 = *(long *)(*(long *)(param_1 + 0xb0) + 0x100), lVar7 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
          puVar1 = PTR_DAT_0607a7e8;
          if (*(long *)(param_1 + 0xb0) != 0) {
            lVar5 = *(long *)(*(long *)(param_1 + 0xb0) + 0x100);
            lVar7 = *(long *)PTR_DAT_0607a7e8;
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *(long *)puVar1;
            }
            lVar10 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
            if (lVar10 == 0) {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *(long *)puVar1;
              }
              uVar4 = **(undefined8 **)(lVar7 + 0xb8);
              lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
              UnityEngine_Events_UnityAction___ctor_587b6fc
                        (lVar10,uVar4,*(undefined8 *)PTR_DAT_0607a7e0,0);
              plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
              *plVar6 = lVar10;
              thunk_FUN_028d9024(plVar6,lVar10);
            }
            if (lVar5 != 0) {
              uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(lVar10,lVar10,0);
              lVar7 = *(long *)(lVar5 + 0x10);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
                bRam000000000648113c = 1;
              }
              lVar5 = *(long *)(lVar7 + 0x18);
              if (lVar5 != 0) {
                lVar10 = *(long *)(lVar5 + 0x10);
                lVar9 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar2 = *(uint *)(lVar5 + 0x18);
                  if (uVar2 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar2 + 1;
                    puVar8 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
                    *puVar8 = uVar4;
                    thunk_FUN_028d9024(puVar8,uVar4);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar7 + 0x28) = 1;
                  return;
                }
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
LAB_02b3f78c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


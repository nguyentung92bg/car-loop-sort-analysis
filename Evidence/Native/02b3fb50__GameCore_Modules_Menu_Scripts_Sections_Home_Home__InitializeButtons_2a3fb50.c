/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializeButtons
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeButtons (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializeButtons
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeButtons
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeButtons_2a3fb50(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea_2a3fb68();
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
      (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar4 != 0)) &&
     (*(long *)(lVar4 + 0x40) != 0)) {
    lVar4 = *(long *)(param_1 + 0xb0);
    uVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460();
    if (lVar4 != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar4,uVar2 & 1,0);
      if ((*(long *)(param_1 + 0xb0) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_1 + 0xb0) + 0x100), lVar4 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
        puVar1 = PTR_DAT_0607a7e8;
        if (*(long *)(param_1 + 0xb0) != 0) {
          lVar7 = *(long *)(*(long *)(param_1 + 0xb0) + 0x100);
          lVar4 = *(long *)PTR_DAT_0607a7e8;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
          if (lVar8 == 0) {
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            uVar9 = **(undefined8 **)(lVar4 + 0xb8);
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc
                      (lVar8,uVar9,*(undefined8 *)PTR_DAT_0607a7e0,0);
            plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
            *plVar3 = lVar8;
            thunk_FUN_028d9024(plVar3,lVar8);
          }
          if (lVar7 != 0) {
            uVar9 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(lVar8,lVar8,0);
            lVar4 = *(long *)(lVar7 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar9,0);
              bRam000000000648113c = 1;
            }
            lVar7 = *(long *)(lVar4 + 0x18);
            if (lVar7 != 0) {
              lVar8 = *(long *)(lVar7 + 0x10);
              lVar6 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar2 = *(uint *)(lVar7 + 0x18);
                if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                  puVar5 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
                  *puVar5 = uVar9;
                  thunk_FUN_028d9024(puVar5,uVar9);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar7,uVar9,
                             *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar4 + 0x28) = 1;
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


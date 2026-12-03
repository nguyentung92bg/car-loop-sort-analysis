/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$OnJourneyMilestoneBackgroundChanged
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__OnJourneyMilestoneBackgroundChanged (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$OnJourneyMilestoneBackgroundChanged
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__OnJourneyMilestoneBackgroundChanged
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o*
   __this, System_String_o* id, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__OnJourneyMilestoneBackgroundChanged_2a4d6b4
               (long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646e375 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607aca0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e375 = 1;
  }
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar7 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar7 != 0)) &&
     (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
    lVar8 = *(long *)(param_1 + 0x30);
    lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague_2a3f864
                      (lVar7,0);
    puVar3 = PTR_DAT_0607aca0;
    puVar2 = PTR_DAT_0606e0d8;
    if (lVar7 != 0) {
      uVar9 = *(undefined8 *)(lVar7 + 0x10);
      uVar4 = _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__get_IsUnlocked_2a4cf38
                        (param_1);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
      puVar2 = PTR_DAT_0607aca8;
      if (lVar8 != 0) {
        if ((bRam000000000646e387 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070f10);
          FUN_028c25b8(PTR_DAT_0607acb0);
          FUN_028c25b8(PTR_DAT_0607aca8);
          FUN_028c25b8(PTR_DAT_060713b0);
          bRam000000000646e387 = 1;
        }
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Object___ctor_4ef61b4(lVar7,0);
        if (lVar7 != 0) {
          *(undefined8 *)(lVar7 + 0x10) = uVar5;
          thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),uVar5);
          if ((*(long *)(lVar8 + 0x20) != 0) &&
             (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar8 + 0x20),0),
             lVar6 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar4 & 1,0);
            if ((*(long *)(lVar8 + 0x20) != 0) &&
               (lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x100), lVar6 != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
              puVar2 = PTR_DAT_0607acb0;
              if (*(long *)(lVar8 + 0x20) != 0) {
                lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x100);
                uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar7,*(undefined8 *)puVar2,0);
                puVar2 = PTR_DAT_06070f10;
                if (lVar6 != 0) {
                  UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar5,0);
                  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
                      (lVar7 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar7 != 0))
                     && (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
                    lVar6 = *(long *)(lVar8 + 0x20);
                    uVar5 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                                      (lVar7,0);
                    uVar4 = System_String__op_Inequality_4d37bc4(uVar9,uVar5,0);
                    if (lVar6 != 0) {
                      UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar6,uVar4 & 1,0);
                      if ((*(long *)(lVar8 + 0x20) != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
                        UnityEngine_Behaviour__set_enabled_5864cc8
                                  (*(long *)(lVar8 + 0x28),
                                   *(undefined1 *)(*(long *)(lVar8 + 0x20) + 0xd8),0);
                        if ((*(long *)(lVar8 + 0x20) != 0) &&
                           (lVar7 = *(long *)(lVar8 + 0x30), lVar7 != 0)) {
                          cVar1 = *(char *)(*(long *)(lVar8 + 0x20) + 0xd8);
                          if (pcRam00000000064806b0 == (code *)0x0) {
                            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*pcRam00000000064806b0)(lVar7,cVar1 == '\0');
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


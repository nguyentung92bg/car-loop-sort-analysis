/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$UpdateContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__UpdateContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$UpdateContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__UpdateContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__UpdateContent_2a0eed0
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uStack_38;
  
  lVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                    ();
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable_2ca6178
                    (lVar7,*(undefined8 *)(param_1 + 0x38),0);
  puVar5 = PTR_DAT_060796d8;
  if ((uVar8 & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x100);
    if (lVar7 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b0ef18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar7 + 0x18))
                (*(undefined8 *)(lVar7 + 0x40),param_1,*(undefined8 *)(lVar7 + 0x28));
      return;
    }
    return;
  }
  if ((bRam000000000646e1a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_060799c0);
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e1a8 = 1;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(uVar11);
  if (*(long *)(param_1 + 0x88) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x88),~uVar6 & 1,0);
    if (*(long *)(param_1 + 0xb0) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xb0),uVar6 & 1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerListenerState_2a0eb0c
                (param_1,uVar6 & 1);
      puVar5 = PTR_DAT_060727c8;
      if ((uVar6 & 1) != 0) {
        if ((bRam000000000646e1ac & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072e90);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_06073320);
          FUN_028c25b8(PTR_DAT_0606f378);
          FUN_028c25b8(PTR_DAT_060727c8);
          FUN_028c25b8(PTR_DAT_06070ff8);
          bRam000000000646e1ac = 1;
        }
        uVar11 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc_2a0e8a4
                           (param_1);
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar5);
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar7 = *(long *)puVar5;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar5;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
        if ((lVar7 != 0) &&
           (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
           puVar4 = PTR_DAT_06072e90, puVar5 = PTR_DAT_06070ff8, lVar7 != 0)) {
          uVar10 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar7,0);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar4);
          }
          puVar4 = PTR_DAT_0606f378;
          uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar11,uVar10,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          puVar5 = PTR_DAT_060711c8;
          uVar11 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = System_Math__Max_4eb3b58(0,uVar11,0);
          uVar11 = *(undefined8 *)(param_1 + 0xb8);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr_2d0f944
                             (uVar10,1,1,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,uVar10,0,0);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetHelpButton_2a0fbb4
                (param_1);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetDailyLimitText_2a0fd84
                (param_1);
      lVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                        ();
      puVar5 = PTR_DAT_06071578;
      if (lVar7 != 0) {
        plVar12 = (long *)(lVar7 + 0x48);
        lVar7 = *plVar12;
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
        puVar4 = PTR_DAT_060799c0;
        System_Action_int____ctor_368824c(uVar11,param_1,*(undefined8 *)PTR_DAT_060799c0,0);
        lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar11,0);
        if (lVar7 == 0) {
          lVar9 = 0;
          *plVar12 = 0;
        }
        else {
          uVar11 = *(undefined8 *)puVar5;
          lVar9 = thunk_FUN_0287a254(lVar7,uVar11);
          if (lVar9 == 0) {
LAB_02b0f088:
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar7,uVar11);
          }
          *plVar12 = lVar9;
          uVar11 = *(undefined8 *)puVar5;
          lVar9 = thunk_FUN_0287a254(lVar7,uVar11);
          if (lVar9 == 0) goto LAB_02b0f088;
        }
        thunk_FUN_028d9024(plVar12,lVar9);
        lVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                          ();
        if (lVar7 != 0) {
          plVar12 = (long *)(lVar7 + 0x48);
          lVar7 = *plVar12;
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
          System_Action_int____ctor_368824c(uVar11,param_1,*(undefined8 *)puVar4,0);
          lVar7 = System_Delegate__Combine_4ef94a4(lVar7,uVar11,0);
          if (lVar7 != 0) {
            uVar11 = *(undefined8 *)puVar5;
            lVar9 = thunk_FUN_0287a254(lVar7,uVar11);
            if (lVar9 != 0) {
              *plVar12 = lVar9;
              uVar11 = *(undefined8 *)puVar5;
              lVar9 = thunk_FUN_0287a254(lVar7,uVar11);
              if (lVar9 != 0) goto code_r0x028c2564;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar7,uVar11);
          }
          *plVar12 = 0;
code_r0x028c2564:
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


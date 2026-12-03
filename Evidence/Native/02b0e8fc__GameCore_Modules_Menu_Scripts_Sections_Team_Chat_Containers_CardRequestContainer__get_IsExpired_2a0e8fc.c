/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_IsExpired
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsExpired (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_IsExpired
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsExpired
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsExpired_2a0e8fc
               (long param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
  puVar4 = PTR_DAT_060796d8;
  if ((bRam000000000646e19e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e19e = 1;
  }
  plVar12 = *(long **)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646e16a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    FUN_028c25b8(PTR_DAT_06079758);
    FUN_028c25b8(PTR_DAT_06079740);
    FUN_028c25b8(PTR_DAT_060796b8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e16a = 1;
  }
  puVar5 = PTR_DAT_060796d8;
  puVar4 = PTR_DAT_060727c8;
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  uStack_28 = 0;
  if (plVar12 == (long *)0x0) {
LAB_02b093dc:
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification_2a09678
                       (plVar12);
    puVar4 = PTR_DAT_060727c8;
    if ((uVar10 & 1) == 0) {
      uVar6 = 0;
      goto LAB_02b095f8;
    }
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar11 = *(long *)puVar4;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar4;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
    if ((lVar11 == 0) ||
       (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06073320),
       lVar11 == 0)) {
LAB_02b09610:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar5);
    }
    uStack_28 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetCreateDateUtc_2a099c8
                          (plVar12);
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar11 = *(long *)puVar4;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar4;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
    if (((lVar11 == 0) ||
        (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06078700),
        lVar11 == 0)) ||
       (lVar11 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar11,0),
       lVar11 == 0)) goto LAB_02b09610;
    iVar1 = *(int *)(lVar11 + 0x3c);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uVar8 = System_DateTime__AddDays_4e91cec((double)iVar1,&uStack_28,0);
  }
  else {
    lVar11 = *plVar12;
    bVar2 = *(byte *)(lVar11 + 0x130);
    bVar3 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
    if ((bVar2 < bVar3) ||
       (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079740)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06079758 + 0x130);
      if ((bVar2 < bVar3) ||
         (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079758))
      {
        bVar3 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
        if ((bVar2 < bVar3) ||
           (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079750)
           ) {
          bVar3 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
          if ((bVar2 < bVar3) ||
             (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) !=
              *(long *)PTR_DAT_060796b8)) goto LAB_02b093dc;
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar11 = *(long *)puVar4;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar4;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
          if ((lVar11 == 0) ||
             (lVar11 = System_Lazy_object___get_Value_34b5d60
                                 (lVar11,*(undefined8 *)PTR_DAT_06073320), lVar11 == 0))
          goto LAB_02b09610;
          uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09a48
                            (plVar12);
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar11 = *(long *)puVar4;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar4;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
          if ((lVar11 == 0) ||
             (lVar11 = System_Lazy_object___get_Value_34b5d60
                                 (lVar11,*(undefined8 *)PTR_DAT_06073320), lVar11 == 0))
          goto LAB_02b09610;
          uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09890
                            (plVar12);
        }
      }
      else {
        if ((char)plVar12[0xe] == '\0') goto LAB_02b093dc;
        lVar11 = plVar12[0xf];
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar9 = *(long *)puVar4;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar4;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
        if ((lVar9 == 0) ||
           (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)PTR_DAT_06073320),
           lVar9 == 0)) goto LAB_02b09610;
        uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar9,0);
        if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060751e0);
        }
        auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(lVar11,0);
        uVar8 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
      }
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar11 = *(long *)puVar4;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar4;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
      if ((lVar11 == 0) ||
         (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06073320),
         lVar11 == 0)) goto LAB_02b09610;
      uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar5);
      }
      uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09810
                        (plVar12);
    }
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
  }
  uVar6 = System_DateTime__op_GreaterThanOrEqual_4e95448(uVar7,uVar8,0);
LAB_02b095f8:
  return uVar6 & 1;
}


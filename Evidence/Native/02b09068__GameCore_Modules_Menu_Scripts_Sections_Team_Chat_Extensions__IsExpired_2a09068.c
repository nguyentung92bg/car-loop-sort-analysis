/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsExpired
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsExpired
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(long *param_1)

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
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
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
  if (param_1 == (long *)0x0) {
LAB_02b093dc:
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification_2a09678
                       (param_1);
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
                    /* try { // try from 02b09454 to 02c0945b has its CatchHandler @ 02b09490 */
    if ((lVar11 == 0) ||
       (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06073320),
       lVar11 == 0)) {
LAB_02b09610:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
                    /* try { // try from 02b0946c to 02c09477 has its CatchHandler @ 02b0948c */
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar5);
    }
                    /* try { // try from 02b09488 to 02c0948b has its CatchHandler @ 02b0949c */
    uStack_28 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetCreateDateUtc_2a099c8
                          (param_1);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0946c with catch @ 02b0948c
                       try { // try from 02b0948c to 02c094bb has its CatchHandler @ 02b09198 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09454 with catch @ 02b09490
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b091f8 with catch @ 02b09494
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09228 with catch @ 02b09498
                        */
    if (cRam000000000646e0a3 == '\0') {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09488 with catch @ 02b0949c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09248 with catch @ 02b094a0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09214 with catch @ 02b094a4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02b09324 with catch @ 02b094a4
                        */
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar11 = *(long *)puVar4;
    if (*(int *)(lVar11 + 0xe0) == 0) {
                    /* try { // try from 02b094bc to 02c094d3 has its CatchHandler @ 02b095b0 */
      FUN_028c272c();
      lVar11 = *(long *)puVar4;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* try { // try from 02b094d4 to 02c0959f has its CatchHandler @ 02b09198 */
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
    lVar11 = *param_1;
    bVar2 = *(byte *)(lVar11 + 0x130);
    bVar3 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
    if ((bVar2 < bVar3) ||
       (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079740)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06079758 + 0x130);
      if ((bVar2 < bVar3) ||
         (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079758))
      {
                    /* try { // try from 02b09198 to 02c091f7 has its CatchHandler @ 02b09198
                       catch() { ... } // from try @ 02b09198 with catch @ 02b09198
                       catch() { ... } // from try @ 02b093ac with catch @ 02b09198
                       catch() { ... } // from try @ 02b0948c with catch @ 02b09198
                       catch() { ... } // from try @ 02b094d4 with catch @ 02b09198
                       catch() { ... } // from try @ 02b095b8 with catch @ 02b09198 */
        bVar3 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
        if ((bVar2 < bVar3) ||
           (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079750)
           ) {
          bVar3 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
          if ((bVar2 < bVar3) ||
             (*(long *)(*(long *)(lVar11 + 200) + (ulong)bVar3 * 8 + -8) !=
              *(long *)PTR_DAT_060796b8)) goto LAB_02b093dc;
                    /* try { // try from 02b091f8 to 02c091ff has its CatchHandler @ 02b09494 */
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
                    /* try { // try from 02b09214 to 02c09217 has its CatchHandler @ 02b094a4 */
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar11 = *(long *)puVar4;
                    /* try { // try from 02b09228 to 02c09233 has its CatchHandler @ 02b09498 */
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar4;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
                    /* try { // try from 02b09248 to 02c09313 has its CatchHandler @ 02b094a0 */
          if ((lVar11 == 0) ||
             (lVar11 = System_Lazy_object___get_Value_34b5d60
                                 (lVar11,*(undefined8 *)PTR_DAT_06073320), lVar11 == 0))
          goto LAB_02b09610;
          uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar5);
          }
          uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09a48
                            (param_1);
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
                    /* try { // try from 02b095a0 to 02c095af has its CatchHandler @ 02b095b0 */
          uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar11,0);
                    /* catch() { ... } // from try @ 02b094bc with catch @ 02b095b0
                       catch() { ... } // from try @ 02b095a0 with catch @ 02b095b0 */
                    /* try { // try from 02b095b4 to 02c095b7 has its CatchHandler @ 02b095c0 */
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02b095b8 to 02c095c3 has its CatchHandler @ 02b09198 */
            FUN_028c272c(*(long *)puVar5);
          }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b095b4 with catch @ 02b095c0
                        */
          uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09890
                            (param_1);
        }
      }
      else {
        if ((char)param_1[0xe] == '\0') goto LAB_02b093dc;
                    /* try { // try from 02b09324 to 02c093ab has its CatchHandler @ 02b094a4 */
        lVar11 = param_1[0xf];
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
                    /* try { // try from 02b093ac to 02c09453 has its CatchHandler @ 02b09198 */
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
                        (param_1);
    }
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
  }
  uVar6 = System_DateTime__op_GreaterThanOrEqual_4e95448(uVar7,uVar8,0);
LAB_02b095f8:
  return uVar6 & 1;
}


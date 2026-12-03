/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GetOldestPossibleHistoryTime
System_DateTime_o _Project_Scripts_Backend_Services_ChatService__GetOldestPossibleHistoryTime (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GetOldestPossibleHistoryTime
   System_DateTime_o _Project_Scripts_Backend_Services_ChatService__GetOldestPossibleHistoryTime
   (const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_ChatService__GetOldestPossibleHistoryTime_2cac714(void)

{
  undefined *puVar1;
  undefined *puVar2;
  short sVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_38;
  long lStack_28;
  
  puVar2 = PTR_DAT_06072e90;
  if ((bRam000000000646f85e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087bf0);
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060727b0);
    bRam000000000646f85e = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  lStack_28 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = System_DateTime__get_UtcNow_4e937d0(0);
  uVar4 = System_DateTime__AddDays_4e91cec(0xc079000000000000,&uStack_38,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if ((lVar5 != 0) &&
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     lVar5 != 0)) {
    lVar5 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(lVar5,0);
    if (lVar5 == 0) {
      uVar6 = System_String__IsNullOrEmpty_4d38190(0,0);
      if ((uVar6 & 1) == 0) goto LAB_02dac970;
    }
    else {
      lVar5 = System_String__Replace_4d39a40
                        (lVar5,*(undefined8 *)PTR_DAT_060727b0,
                         **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
      uVar6 = System_String__IsNullOrEmpty_4d38190(lVar5,0);
      if ((uVar6 & 1) == 0) {
        if (lVar5 == 0) goto LAB_02dac970;
        if (*(int *)(lVar5 + 0x10) == 0x20) {
          sVar3 = System_String__get_Chars_4d33604(lVar5,0xc,0);
          if (sVar3 == 0x37) {
            uVar7 = System_String__Substring_4d397d0(lVar5,0,0xc,0);
            if (*(int *)(*(long *)PTR_DAT_0606e2e8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606e2e8);
            }
            uVar8 = System_Globalization_CultureInfo__get_InvariantCulture_4e67698(0);
            uVar6 = System_Int64__TryParse_4eb22f8(uVar7,0x203,uVar8,&lStack_28,0);
            puVar1 = PTR_DAT_06087bf0;
            if ((uVar6 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_06087bf0 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar5 = lStack_28;
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = System_DateTime__AddMilliseconds_4e91dc4
                                ((double)lVar5,*(undefined8 *)(*(long *)puVar1 + 0xb8),0);
            }
          }
        }
      }
    }
    return uVar4;
  }
LAB_02dac970:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


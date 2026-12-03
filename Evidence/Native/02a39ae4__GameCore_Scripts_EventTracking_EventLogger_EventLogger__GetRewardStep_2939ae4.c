/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetRewardStep
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetRewardStep (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetRewardStep
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetRewardStep
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const
   MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetRewardStep_2939ae4
              (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  
  if ((bRam000000000646d9bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074188);
    FUN_028c25b8(PTR_DAT_06074190);
                    /* try { // try from 02a39b1c to 02b39b23 has its CatchHandler @ 02a39f3c */
    bRam000000000646d9bc = 1;
  }
  lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController_29397b0();
  puVar1 = PTR_DAT_06074190;
  if (((lVar2 != 0) && (*(long *)(lVar2 + 0x38) != 0)) &&
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x38) + 0x18), lVar2 != 0)) {
    if (param_2 < 0) {
      iVar5 = 0;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0x28);
      if (lVar2 == 0) goto LAB_02a39bcc;
      iVar5 = 0;
      iVar6 = 0;
      do {
        if (*(int *)(lVar2 + 0x18) <= iVar6) {
          return iVar5;
        }
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,iVar6,*(undefined8 *)puVar1);
        if (lVar3 == 0) goto LAB_02a39bcc;
        uVar4 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                          (lVar3,0);
        if ((uVar4 & 1) == 0) {
          lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar2,iVar6,*(undefined8 *)puVar1);
          if (lVar3 == 0) goto LAB_02a39bcc;
          iVar5 = iVar5 + (*(byte *)(lVar3 + 0x28) ^ 1);
        }
        iVar6 = iVar6 + 1;
      } while (param_2 + 1 != iVar6);
    }
    return iVar5;
  }
LAB_02a39bcc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


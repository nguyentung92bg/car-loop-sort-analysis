/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetJourneyIdOfStage
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetJourneyIdOfStage (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetJourneyIdOfStage
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetJourneyIdOfStage
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetJourneyIdOfStage_2939e28
          (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  
  if ((bRam000000000646d9bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074188);
    FUN_028c25b8(PTR_DAT_06074190);
    bRam000000000646d9bb = 1;
  }
  lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController_29397b0();
  puVar1 = PTR_DAT_06074190;
  if (((lVar2 != 0) && (*(long *)(lVar2 + 0x38) != 0)) &&
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x38) + 0x18), lVar2 != 0)) {
    if (param_2 < 1) {
      uVar5 = 0;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0x28);
      if (lVar2 == 0) goto LAB_02a39f5c;
      uVar5 = 0;
      iVar6 = 0;
      do {
        if (*(int *)(lVar2 + 0x18) <= iVar6) break;
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,iVar6,*(undefined8 *)puVar1);
        if (lVar3 == 0) goto LAB_02a39f5c;
        if (*(char *)(lVar3 + 0x28) != '\0') {
          lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController_29397b0
                            ();
                    /* catch() { ... } // from try @ 02a39d5c with catch @ 02a39f38 */
                    /* catch() { ... } // from try @ 02a39b1c with catch @ 02a39f3c */
                    /* catch() { ... } // from try @ 02a39ad4 with catch @ 02a39f40 */
                    /* catch() { ... } // from try @ 02a39d7c with catch @ 02a39f44 */
          if ((lVar2 == 0) ||
             (lVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague_2a3f864
                                (lVar2,0), lVar2 == 0)) goto LAB_02a39f5c;
          goto LAB_02a39f48;
        }
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,iVar6,*(undefined8 *)puVar1);
        if (lVar3 == 0) goto LAB_02a39f5c;
        uVar4 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                          (lVar3,0);
        if ((uVar4 & 1) != 0) {
          lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar2,iVar6,*(undefined8 *)puVar1);
          if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) goto LAB_02a39f5c;
          uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x18) + 0x10);
        }
        iVar6 = iVar6 + 1;
      } while (param_2 != iVar6);
    }
    lVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_JourneyController_29397b0()
    ;
    if ((lVar2 != 0) &&
       (lVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone_2a4047c
                          (lVar2,uVar5,0), lVar2 != 0)) {
LAB_02a39f48:
      return *(undefined8 *)(lVar2 + 0x10);
    }
  }
LAB_02a39f5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


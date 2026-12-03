/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$GetActiveDaysSince
int32_t _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysSince (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, int32_t dayOfYear, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$GetActiveDaysSince
   int32_t _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysSince
   (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, int32_t dayOfYear, const
   MethodInfo* method); */

int _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysSince_2954770
              (long param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((bRam000000000646dade & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075230);
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646dade = 1;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar1 = System_Collections_Generic_List_int___LastIndexOf_358cad8
                      (*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_06075230);
    if (uVar1 == 0xffffffff) {
      iVar2 = 0;
    }
    else {
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_02a547f8;
      iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x18) + ~uVar1;
    }
    return iVar2;
  }
LAB_02a547f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


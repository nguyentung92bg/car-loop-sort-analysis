/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$.ctor
void _GameCore_Scripts_EventTracking_Session_SessionDaysData___ctor (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$.ctor
   void _GameCore_Scripts_EventTracking_Session_SessionDaysData___ctor
   (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Session_SessionDaysData___ctor_2953808(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_0606f978;
  puVar4 = PTR_DAT_0606f970;
  if ((bRam000000000646dadd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646dadd = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_int____ctor_358ace8(uVar6,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x10);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


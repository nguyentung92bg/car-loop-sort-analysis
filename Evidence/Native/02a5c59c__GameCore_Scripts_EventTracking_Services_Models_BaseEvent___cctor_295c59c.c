/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$.cctor
void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$.cctor
   void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___cctor (const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___cctor_295c59c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_060755e8;
  if ((bRam000000000646db27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060754e0);
    FUN_028c25b8(PTR_DAT_060755e8);
    bRam000000000646db27 = 1;
  }
  plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_JsonSerializer___ctor_4f429dc(plVar5,0);
  puVar4 = PTR_DAT_060754e0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 600))(plVar5,1,*(undefined8 *)(*plVar5 + 0x260));
    (**(code **)(*plVar5 + 0x248))(plVar5,1,*(undefined8 *)(*plVar5 + 0x250));
    (**(code **)(*plVar5 + 0x318))(plVar5,0,*(undefined8 *)(*plVar5 + 800));
    **(long **)(*(long *)puVar4 + 0xb8) = (long)plVar5;
    uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


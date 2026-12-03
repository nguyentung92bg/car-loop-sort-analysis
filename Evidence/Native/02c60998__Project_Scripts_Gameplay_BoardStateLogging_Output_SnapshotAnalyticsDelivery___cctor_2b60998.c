/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$.cctor
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$.cctor
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___cctor (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___cctor_2b60998
               (void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_060730d0;
  if ((bRam000000000646ec85 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730d0);
    FUN_028c25b8(PTR_DAT_0607f8c0);
    bRam000000000646ec85 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar5,0);
  puVar4 = PTR_DAT_0607f8c0;
  if (lVar5 != 0) {
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar5,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_Formatting_4f44db8(lVar5,0,0);
    **(long **)(*(long *)puVar4 + 0xb8) = lVar5;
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


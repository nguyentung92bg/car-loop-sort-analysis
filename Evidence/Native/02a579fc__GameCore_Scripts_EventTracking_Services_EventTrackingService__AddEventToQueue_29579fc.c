/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$AddEventToQueue
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__AddEventToQueue (_GameCore_Scripts_EventTracking_Services_Models_Meta_MetaData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$AddEventToQueue
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__AddEventToQueue
   (_GameCore_Scripts_EventTracking_Services_Models_Meta_MetaData_o* eventData, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__AddEventToQueue_29579fc
               (undefined8 param_1)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar7 = PTR_DAT_06075330;
  if ((bRam000000000646db05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    FUN_028c25b8(PTR_DAT_06075330);
    FUN_028c25b8(PTR_DAT_06075418);
    FUN_028c25b8(PTR_DAT_06075420);
    FUN_028c25b8(PTR_DAT_06075428);
    FUN_028c25b8(PTR_DAT_06075430);
    bRam000000000646db05 = 1;
  }
  puVar6 = PTR_DAT_06075238;
  lVar10 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x28);
  if (lVar10 == 0) {
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075430);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar10,*(undefined8 *)PTR_DAT_06075420);
    if (lVar10 != 0) {
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)PTR_DAT_06075418;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar3 = *(uint *)(lVar10 + 0x18);
        if (uVar3 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar3 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20);
          *puVar12 = param_1;
          thunk_FUN_028d9024(puVar12,param_1);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,param_1,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        plVar9 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x28);
        *plVar9 = lVar10;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar5) {
              *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        return;
      }
    }
  }
  else {
    iVar2 = *(int *)(lVar10 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_06075238 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar8 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfLogsToStore_2954c1c
                      ();
    if (iVar8 <= iVar2) {
      return;
    }
    lVar10 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x28);
    if (lVar10 != 0) {
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)PTR_DAT_06075418;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar3 = *(uint *)(lVar10 + 0x18);
        if (uVar3 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar3 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20);
          *puVar12 = param_1;
          thunk_FUN_028d9024(puVar12,param_1);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,param_1,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x28);
        if (lVar10 != 0) {
          iVar2 = *(int *)(lVar10 + 0x18);
          if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar8 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfLogsToStore_2954c1c
                            ();
          puVar7 = PTR_DAT_060753e8;
          if (iVar2 != iVar8) {
            return;
          }
          if ((bRam000000000646dafe & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060753e8);
            bRam000000000646dafe = 1;
          }
          uStack_48 = 0;
          uStack_50 = 0;
          uStack_38 = 0;
          uStack_40 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
          uStack_48 = CONCAT71(uStack_48._1_7_,1);
          uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
          if (*(long *)(*(long *)puVar7 + 0x38) == 0) {
            FUN_028afdac();
          }
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__SaveCachedLogs_d__22__MoveNext_29594a4
                    (&uStack_60);
          FUN_029d9c44((ulong)&uStack_60 | 8,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


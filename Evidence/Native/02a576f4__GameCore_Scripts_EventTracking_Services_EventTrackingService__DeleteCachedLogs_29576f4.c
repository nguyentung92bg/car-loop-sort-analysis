/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$DeleteCachedLogs
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__DeleteCachedLogs (System_String_o* guid, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$DeleteCachedLogs
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__DeleteCachedLogs
   (System_String_o* guid, const MethodInfo* method); */

ulong _GameCore_Scripts_EventTracking_Services_EventTrackingService__DeleteCachedLogs_29576f4
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646db01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075408);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075320);
    FUN_028c25b8(PTR_DAT_06075410);
    bRam000000000646db01 = 1;
  }
  uVar4 = _GameCore_Scripts_EventTracking_Services_EventTrackingService__get_EventsLocalPath_2956170
                    ();
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  if (plVar5 == (long *)0x0) {
LAB_02a578dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_1 != 0) &&
     (lVar6 = thunk_FUN_0287a254(param_1,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02a578e0:
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  puVar1 = PTR_DAT_06075410;
  if ((int)plVar5[3] != 0) {
    plVar5[4] = param_1;
    thunk_FUN_028d9024(plVar5 + 4,param_1);
    lVar6 = *(long *)puVar1;
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) goto LAB_02a578e0;
      lVar6 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06075320;
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar6;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0)
      ;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar4 = System_IO_Path__Combine_4e40930(uVar4,uVar7,0);
      uVar8 = System_IO_File__Exists_4e0531c(uVar4,0);
      if ((uVar8 & 1) != 0) {
        System_IO_File__Delete_4e125b8(uVar4,0);
        uVar8 = System_IO_File__Exists_4e0531c(uVar4,0);
        if ((uVar8 & 1) != 0) {
          return uVar8;
        }
      }
      if (cRam000000000646dba6 == '\0') {
        FUN_028c25b8(PTR_DAT_06075330);
        cRam000000000646dba6 = '\x01';
      }
      lVar6 = *(long *)(*(long *)(*(long *)PTR_DAT_06075330 + 0xb8) + 0x30);
      if (lVar6 != 0) {
        uVar3 = System_Array__IndexOf_object__32d529c
                          (*(undefined8 *)(lVar6 + 0x10),param_1,0,*(undefined4 *)(lVar6 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06075408 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        if (-1 < (int)uVar3) {
          System_Collections_Generic_List_object___RemoveAt_35b5154(lVar6,uVar3);
        }
        return (ulong)(~uVar3 >> 0x1f);
      }
      goto LAB_02a578dc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


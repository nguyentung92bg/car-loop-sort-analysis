/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<AppendInventoryParams>g__AddTeamIDToCustomData|50_0
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AppendInventoryParams_g__AddTeamIDToCustomData_50_0 (_GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass50_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<AppendInventoryParams>g__AddTeamIDToCustomData|50_0
   void 
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AppendInventoryParams_g__AddTeamIDToCustomData_50_0
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass50_0_o* , const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AppendInventoryParams_g__AddTeamIDToCustomData_50_0_2939630
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  
  puVar6 = PTR_DAT_06074158 /* "TeamID" */;
  puVar4 = PTR_DAT_06073f20;
  if ((bRam000000000646da98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f10);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06074160 /* "NotTeamMember" */);
    FUN_028c25b8(PTR_DAT_06074158 /* "TeamID" */);
    bRam000000000646da98 = 1;
  }
  puVar7 = PTR_DAT_06074160 /* "NotTeamMember" */;
  puVar5 = PTR_DAT_06073f28;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_Linq_JObject___ctor_4f9639c(lVar8,0);
  lVar9 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  uVar13 = *(undefined8 *)puVar6;
  lVar10 = 0;
  if (lVar9 != 0) {
    lVar10 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(lVar9,0);
  }
  lVar9 = *(long *)puVar7;
  if (lVar10 != 0) {
    lVar9 = lVar10;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
  uVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1ab4(lVar9,0);
  puVar4 = PTR_DAT_06073f10;
  if (lVar8 != 0) {
    Newtonsoft_Json_Linq_JObject__set_Item_4f983a0(lVar8,uVar13,uVar11,0);
    lVar14 = *(long *)puVar4;
    lVar9 = *param_1;
    lVar10 = *(long *)(lVar14 + 0x38);
    if (lVar10 == 0) {
      FUN_028afdac(lVar14);
      lVar10 = *(long *)(lVar14 + 0x38);
    }
    lVar10 = *(long *)(lVar10 + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50();
    }
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50();
    }
    uVar13 = Newtonsoft_Json_Linq_JToken__ToString_4f9c5c8
                       (lVar8,0,**(undefined8 **)(lVar10 + 0xb8),0);
    if (lVar9 != 0) {
      puVar12 = (undefined8 *)(lVar9 + 0x28);
      *puVar12 = uVar13;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar12 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


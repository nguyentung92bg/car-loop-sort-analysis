/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RemoveRegisteredListenersUnconditionally
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RemoveRegisteredListenersUnconditionally (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RemoveRegisteredListenersUnconditionally
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RemoveRegisteredListenersUnconditionally
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RemoveRegisteredListenersUnconditionally_2a57018
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  
  puVar4 = PTR_DAT_0607b068;
  if ((bRam000000000646e3e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607b068);
    FUN_028c25b8(PTR_DAT_0607b050);
    FUN_028c25b8(PTR_DAT_0607b058);
    FUN_028c25b8(PTR_DAT_0607b060);
    bRam000000000646e3e5 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RemoveRegisteredListenersUnconditionally_45c49b0
            (param_1,*(undefined8 *)puVar4);
  if (param_1 != (long *)0x0) {
    lVar9 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607b050) {
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
          goto LAB_02b570e8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,1);
LAB_02b570e8:
    (*(code *)*puVar6)(param_1,puVar6[1]);
  }
  lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  puVar5 = PTR_DAT_0607b058;
  puVar4 = PTR_DAT_0606e0d8;
  if (lVar9 != 0) {
    plVar12 = (long *)(lVar9 + 0x28);
    lVar9 = *plVar12;
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
    plVar8 = (long *)System_Delegate__Remove_4ef969c(lVar9,uVar7,0);
    if (plVar8 == (long *)0x0) {
      *plVar12 = 0;
    }
    else {
      lVar9 = *(long *)puVar4;
      if ((*plVar8 != lVar9) || (*plVar12 = (long)plVar8, *plVar8 != lVar9)) goto LAB_02b571e8;
    }
    thunk_FUN_028d9024(plVar12,plVar8);
    lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    puVar5 = PTR_DAT_0607b060;
    if (lVar9 != 0) {
      plVar12 = (long *)(lVar9 + 0x30);
      lVar9 = *plVar12;
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
      plVar8 = (long *)System_Delegate__Remove_4ef969c(lVar9,uVar7,0);
      if (plVar8 == (long *)0x0) {
        *plVar12 = 0;
      }
      else {
        lVar9 = *(long *)puVar4;
        if ((*plVar8 != lVar9) || (*plVar12 = (long)plVar8, *plVar8 != lVar9)) {
LAB_02b571e8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar8);
        }
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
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


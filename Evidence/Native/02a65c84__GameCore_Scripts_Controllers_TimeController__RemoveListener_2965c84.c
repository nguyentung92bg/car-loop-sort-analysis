/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RemoveListener
void _GameCore_Scripts_Controllers_TimeController__RemoveListener (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_float__o* action, int32_t sensitivity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RemoveListener
   void _GameCore_Scripts_Controllers_TimeController__RemoveListener
   (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_float__o* action, int32_t
   sensitivity, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84
               (long param_1,undefined8 param_2,int param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646db8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    bRam000000000646db8a = 1;
  }
  if (param_3 == 1) {
    plVar7 = (long *)(param_1 + 0x28);
    lVar5 = *plVar7;
  }
  else {
    plVar7 = (long *)(param_1 + 0x30);
    lVar5 = *plVar7;
  }
  lVar5 = System_Delegate__Remove_4ef969c(lVar5,param_2,0);
  puVar4 = PTR_DAT_060739e8;
  if (lVar5 != 0) {
    uVar8 = *(undefined8 *)PTR_DAT_060739e8;
    lVar6 = thunk_FUN_0287a254(lVar5,uVar8);
    if (lVar6 != 0) {
      *plVar7 = lVar6;
      uVar8 = *(undefined8 *)puVar4;
      lVar6 = thunk_FUN_0287a254(lVar5,uVar8);
      if (lVar6 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar5,uVar8);
  }
  *plVar7 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


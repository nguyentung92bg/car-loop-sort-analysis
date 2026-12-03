/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$UnregisterUnlocker
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__UnregisterUnlocker (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$UnregisterUnlocker
   void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__UnregisterUnlocker
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__UnregisterUnlocker_28ce034
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646d5cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    bRam000000000646d5cc = 1;
  }
  puVar4 = PTR_DAT_0606e0d8;
  plVar7 = param_1 + 8;
  if (*plVar7 != 0) {
    plVar8 = (long *)(*plVar7 + 0x40);
    lVar9 = *plVar8;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
    plVar6 = (long *)System_Delegate__Remove_4ef969c(lVar9,uVar5,0);
    if (plVar6 == (long *)0x0) {
      *plVar8 = 0;
    }
    else {
      lVar9 = *(long *)puVar4;
      if ((*plVar6 != lVar9) || (*plVar8 = (long)plVar6, *plVar6 != lVar9)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar6);
      }
    }
    thunk_FUN_028d9024(plVar8,plVar6);
    *plVar7 = 0;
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
  return;
}


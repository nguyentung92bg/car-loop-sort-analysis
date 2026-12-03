/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$StartListening
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__StartListening (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$StartListening
   void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__StartListening
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__StartListening_28cc13c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646d5b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_06071580);
    bRam000000000646d5b8 = 1;
  }
  puVar5 = PTR_DAT_06071580;
  puVar4 = PTR_DAT_06071578;
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar8 = (long *)(*(long *)(param_1 + 0x30) + 0x40);
  lVar9 = *plVar8;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
  System_Action_int____ctor_368824c(uVar6,param_1,*(undefined8 *)puVar5,0);
  lVar9 = System_Delegate__Combine_4ef94a4(lVar9,uVar6,0);
  if (lVar9 != 0) {
    uVar6 = *(undefined8 *)puVar4;
    lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar7 != 0) {
      *plVar8 = lVar7;
      uVar6 = *(undefined8 *)puVar4;
      lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
      if (lVar7 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar9,uVar6);
  }
  *plVar8 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


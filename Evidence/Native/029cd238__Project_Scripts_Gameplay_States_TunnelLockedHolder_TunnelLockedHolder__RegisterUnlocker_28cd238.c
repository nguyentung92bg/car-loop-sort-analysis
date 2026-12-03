/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$RegisterUnlocker
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* targetUnlocker, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$RegisterUnlocker
   void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this,
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* targetUnlocker,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker_28cd238
               (long *param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646d5cb & 1) == 0) {
                    /* try { // try from 029cd260 to 02acd277 has its CatchHandler @ 029cd3a0 */
    FUN_028c25b8(PTR_DAT_0606e0d8);
    bRam000000000646d5cb = 1;
  }
  if (param_2 != 0) {
    uVar5 = System_Object__Equals_4f04248(param_2,param_1[8],0);
    if ((uVar5 & 1) == 0) {
      _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__UnregisterUnlocker_28ce034
                (param_1);
      param_1[8] = param_2;
      thunk_FUN_028d9024(param_1 + 8,param_2);
      puVar4 = PTR_DAT_0606e0d8;
      if (param_1[8] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar8 = (long *)(param_1[8] + 0x40);
      lVar9 = *plVar8;
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                    /* try { // try from 029cd2dc to 02acd2e3 has its CatchHandler @ 029cd3a0 */
      System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
                    /* try { // try from 029cd2f0 to 02acd2f7 has its CatchHandler @ 029cd38c */
      plVar7 = (long *)System_Delegate__Combine_4ef94a4(lVar9,uVar6,0);
      if (plVar7 == (long *)0x0) {
        *plVar8 = 0;
      }
      else {
        lVar9 = *(long *)puVar4;
        if ((*plVar7 != lVar9) || (*plVar8 = (long)plVar7, *plVar7 != lVar9)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar7);
        }
      }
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
  }
                    /* try { // try from 029cd290 to 02acd293 has its CatchHandler @ 029cd3e8 */
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$CompletePair
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__CompletePair (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$CompletePair
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__CompletePair
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__CompletePair_28d98e8(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  param_1 = param_1 + 8;
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x1c8))(plVar4,*(undefined8 *)(*plVar4 + 0x1d0));
    *param_1 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  return;
}


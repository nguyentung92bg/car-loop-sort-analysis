/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammer$$.ctor
void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer___ctor (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* __this, int32_t stateType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammer$$.ctor
   void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer___ctor
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* __this, int32_t stateType, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer___ctor_28f15b4
               (long param_1,ulong param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06071410;
  if ((bRam000000000646d5a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410,param_2,0);
    bRam000000000646d5a4 = 1;
  }
  _Project_Scripts_Gameplay_States_BaseState___ctor_28caa88(param_1,param_2 & 0xffffffff);
  *(int *)(param_1 + 0x10) = (int)param_2;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Items_StateID___ctor_2b68454(uVar5,param_2 & 0xffffffff,0);
  puVar6 = (undefined8 *)(param_1 + 0x18);
  *puVar6 = uVar5;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$.ctor
void _Project_Scripts_Gameplay_States_GameUnitState___ctor (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$.ctor
   void _Project_Scripts_Gameplay_States_GameUnitState___ctor
   (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, int32_t type, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cac98(long param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06071410;
                    /* try { // try from 029cacac to 02acad4f has its CatchHandler @ 029cacac
                       catch() { ... } // from try @ 029cacac with catch @ 029cacac
                       catch() { ... } // from try @ 029cae30 with catch @ 029cacac
                       catch() { ... } // from try @ 029caf14 with catch @ 029cacac */
  if ((bRam000000000646d5a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410);
    bRam000000000646d5a4 = 1;
  }
  _Project_Scripts_Gameplay_States_BaseState___ctor_28caa88(param_1,param_2);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Items_StateID___ctor_2b68454(uVar5,param_2,0);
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


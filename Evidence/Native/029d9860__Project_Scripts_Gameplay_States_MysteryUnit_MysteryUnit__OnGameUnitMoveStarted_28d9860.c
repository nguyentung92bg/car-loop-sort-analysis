/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$OnGameUnitMoveStarted
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__OnGameUnitMoveStarted (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$OnGameUnitMoveStarted
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__OnGameUnitMoveStarted
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__OnGameUnitMoveStarted_28d9860
               (long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d641 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d641 = 1;
  }
  lVar7 = param_1[6];
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(param_2,lVar7,0);
  if ((uVar5 & 1) != 0) {
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    param_1 = param_1 + 8;
    plVar6 = (long *)*param_1;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x1c8))(plVar6,*(undefined8 *)(*plVar6 + 0x1d0));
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
  return;
}


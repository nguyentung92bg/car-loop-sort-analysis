/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$RemoveStateObject
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__RemoveStateObject (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__RemoveStateObject
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__RemoveStateObject_28d2714
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d606 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d606 = 1;
  }
  uVar5 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject_28d2294
                    (param_1);
                    /* try { // try from 029d2758 to 02ad2763 has its CatchHandler @ 029d278c */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* try { // try from 029d2764 to 02ad279f has its CatchHandler @ 029d26ec */
    FUN_028c272c(*(long *)puVar4);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar6 & 1) != 0) {
    lVar7 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject_28d2294
                      (param_1);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(char *)(lVar7 + 0x24) == '\0') {
                    /* catch() { ... } // from try @ 029d2758 with catch @ 029d278c */
      uVar5 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject_28d2294
                        (param_1);
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar5,1,0);
    }
  }
  puVar8 = (undefined8 *)(param_1 + 0x20);
  *puVar8 = 0;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$StopListening
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StopListening (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$StopListening
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StopListening
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StopListening_28d2678
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071708;
  if ((bRam000000000646d605 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071708);
    bRam000000000646d605 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 029d26ec to 02ad2757 has its CatchHandler @ 029d26ec
                       catch() { ... } // from try @ 029d26ec with catch @ 029d26ec
                       catch() { ... } // from try @ 029d2764 with catch @ 029d26ec */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_029d26fc;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029d26fc:
                    /* WARNING: Could not recover jumptable at 0x029d270c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}


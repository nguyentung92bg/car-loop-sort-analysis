/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$StartListening
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StartListening (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$StartListening
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StartListening
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__StartListening_28d25e0
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071708;
                    /* try { // try from 029d25f4 to 02ad25ff has its CatchHandler @ 029d2628 */
  if ((bRam000000000646d604 & 1) == 0) {
                    /* try { // try from 029d2600 to 02ad263b has its CatchHandler @ 029d24fc */
    FUN_028c25b8(PTR_DAT_06071708);
    bRam000000000646d604 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 029d25f4 with catch @ 029d2628 */
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_029d2664;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_029d2664:
                    /* WARNING: Could not recover jumptable at 0x029d2674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}


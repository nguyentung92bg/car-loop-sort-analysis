/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CompleteHolder
void _Project_Scripts_Gameplay_Items_Holder_Holder__CompleteHolder (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CompleteHolder
   void _Project_Scripts_Gameplay_Items_Holder_Holder__CompleteHolder
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__CompleteHolder_2b6f95c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646ed0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b40);
    bRam000000000646ed0f = 1;
  }
  puVar1 = PTR_DAT_06079b40;
  if ((int)param_1[10] != 4) {
    lVar4 = param_1[0xb];
    *(undefined4 *)(param_1 + 10) = 4;
    if (lVar4 != 0) {
                    /* try { // try from 02c6f9bc to 02d6f9bf has its CatchHandler @ 02c6fc94 */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),4,*(undefined8 *)(lVar4 + 0x28));
    }
  }
  plVar2 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (plVar2 != (long *)0x0) {
    lVar5 = *plVar2;
                    /* try { // try from 02c6f9d4 to 02d6f9d7 has its CatchHandler @ 02c6fc70 */
    lVar4 = *(long *)puVar1;
                    /* try { // try from 02c6f9dc to 02d6f9e7 has its CatchHandler @ 02c6fc9c */
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 7) * 0x10 + 0x138);
          goto LAB_02c6fa24;
        }
                    /* try { // try from 02c6f9f8 to 02d6fa9f has its CatchHandler @ 02c6fcc4 */
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,lVar4,7);
LAB_02c6fa24:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
                    /* WARNING: Could not recover jumptable at 0x02c6fa48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3b8))(param_1,*(undefined8 *)(*param_1 + 0x3c0));
  return;
}


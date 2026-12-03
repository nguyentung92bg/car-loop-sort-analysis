/* IL2CPP: _Project.Scripts.Gameplay.UI.Bar$$Initialize
void _Project_Scripts_Gameplay_UI_Bar__Initialize (_Project_Scripts_Gameplay_UI_Bar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.Bar$$Initialize
   void _Project_Scripts_Gameplay_UI_Bar__Initialize (_Project_Scripts_Gameplay_UI_Bar_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_Bar__Initialize_28c9e44(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071390;
  if ((bRam000000000646d596 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    bRam000000000646d596 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
                    /* try { // try from 029c9e90 to 02ac9ea3 has its CatchHandler @ 029c9ef4 */
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_029c9ec8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_029c9ec8:
                    /* WARNING: Could not recover jumptable at 0x029c9ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}


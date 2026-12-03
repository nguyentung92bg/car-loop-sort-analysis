/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$SetMaterial
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__SetMaterial (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$SetMaterial
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__SetMaterial
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this,
   UnityEngine_Material_o* material, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__SetMaterial_28f135c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d749 & 1) == 0) {
                    /* try { // try from 029f138c to 02af138f has its CatchHandler @ 029f14bc */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d749 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 029f13b0 to 02af13bf has its CatchHandler @ 029f14d0 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x40);
    if (lVar3 != 0) {
      if (pcRam000000000647f808 == (code *)0x0) {
        pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
      }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647f808)(lVar3,param_2);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$CacheOriginalColor
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CacheOriginalColor (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$CacheOriginalColor
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CacheOriginalColor
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CacheOriginalColor_28eb910
               (long param_1)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  
  if ((bRam000000000646d716 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d716 = 1;
  }
  plVar3 = *(long **)(param_1 + 0x30);
  if (plVar3 != (long *)0x0) {
    lVar4 = *plVar3;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar1 <= *(byte *)(lVar4 + 0x130)) &&
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718)) {
      uVar2 = (**(code **)(lVar4 + 0x6d8))(plVar3,*(undefined8 *)(lVar4 + 0x6e0));
      *(undefined4 *)(param_1 + 0x40) = uVar2;
    }
  }
  return;
}


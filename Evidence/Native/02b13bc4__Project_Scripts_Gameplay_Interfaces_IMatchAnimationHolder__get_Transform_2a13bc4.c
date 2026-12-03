/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$get_Transform
UnityEngine_Transform_o* _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__get_Transform (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$get_Transform
   UnityEngine_Transform_o*
   _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__get_Transform
   (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__get_Transform_2a13bc4
               (long *param_1)

{
  byte bVar1;
  
  if ((bRam000000000646e1c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b38);
    bRam000000000646e1c4 = 1;
  }
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b38))
    {
      if (pcRam00000000064805e8 == (code *)0x0) {
        pcRam00000000064805e8 = (code *)FUN_028c257c(&UNK_012b189f);
      }
                    /* WARNING: Could not recover jumptable at 0x059657f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064805e8)(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


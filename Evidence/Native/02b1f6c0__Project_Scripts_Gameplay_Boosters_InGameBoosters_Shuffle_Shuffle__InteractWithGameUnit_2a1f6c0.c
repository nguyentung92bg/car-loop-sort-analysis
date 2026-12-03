/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$InteractWithGameUnit
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__InteractWithGameUnit (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* selectable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$InteractWithGameUnit
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__InteractWithGameUnit
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* selectable, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__InteractWithGameUnit_2a1f6c0
               (long param_1,long *param_2)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  
                    /* try { // try from 02b1f6d4 to 02c1f6db has its CatchHandler @ 02b1fb88 */
  if ((bRam000000000646e222 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ce0);
    bRam000000000646e222 = 1;
  }
                    /* try { // try from 02b1f6f0 to 02c1f6f3 has its CatchHandler @ 02b1fac0 */
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02b1f6f4 to 02c1f703 has its CatchHandler @ 02b1fb1c */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071ce0 + 0x130);
    if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071ce0))
    {
      plVar5 = (long *)(param_1 + 0x38);
      *plVar5 = (long)param_2;
                    /* try { // try from 02b1f740 to 02c1f74b has its CatchHandler @ 02b1fb0c */
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar5 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* try { // try from 02b1f72c to 02c1f72f has its CatchHandler @ 02b1faf8 */
  return;
}


/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderStateInfo$$IsSameState
bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderStateInfo__IsSameState (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderStateInfo$$IsSameState
   bool 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderStateInfo__IsSameState
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderStateInfo_o*
   __this, Il2CppObject* other, const MethodInfo* method); */

bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderStateInfo__IsSameState_2ceff74
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646fa3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060875e8);
    bRam000000000646fa3b = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02deffb4 to 02ef006f has its CatchHandler @ 02def6e8 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060875e8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060875e8))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[2] == *(int *)(param_1 + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$get_IsAvailable
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_IsAvailable (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$get_IsAvailable
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_IsAvailable
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_IsAvailable_2a28a40
               (undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsAvailable_2bf1c8c
                    (param_1,0);
  if (((uVar3 & 1) == 0) ||
     (iVar2 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountTotalUnmatchedUnitIDs_2a28a84
                        (param_1), iVar2 < 3)) {
    bVar1 = false;
  }
  else {
    iVar2 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountDistinctRemovableUnitIDs_2a29354
                      (param_1);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CanRemoveColor
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CanRemoveColor
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor_2a2bc24
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if ((bRam000000000646e264 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a110);
    FUN_028c25b8(PTR_DAT_0607a118);
    bRam000000000646e264 = 1;
  }
  if (param_2 != 0) {
    uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                      (param_2,*(undefined8 *)PTR_DAT_0607a110);
    if ((uVar2 & 1) == 0) {
      uVar1 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                        (param_2,*(undefined8 *)PTR_DAT_0607a118);
      uVar1 = uVar1 ^ 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


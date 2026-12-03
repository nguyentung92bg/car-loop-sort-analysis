/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolder$$Use
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__Use (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolder$$Use
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__Use
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__Use_2b5b8e0
          (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646ec5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ec5a = 1;
  }
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__Use_2bf1ea4(param_1,0);
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__ExpandNextExtraHolder_2b5b95c
            ();
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}


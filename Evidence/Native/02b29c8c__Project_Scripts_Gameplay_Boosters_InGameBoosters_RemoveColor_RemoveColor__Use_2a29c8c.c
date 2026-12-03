/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$Use
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__Use (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$Use
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__Use
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__Use_2a29c8c
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_0607a0b8;
  puVar1 = PTR_DAT_0606e0d8;
  if ((bRam000000000646e257 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607a0b8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e257 = 1;
  }
  lVar3 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                    ();
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)puVar2,0);
  puVar1 = PTR_DAT_06071028;
  if (lVar3 != 0) {
    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestRemoveColor_29210e8
              (lVar3,uVar4,0);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


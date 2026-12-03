/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$get_LevelController
_GameCore_Scripts_Controllers_LevelController_o* _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$get_LevelController
   _GameCore_Scripts_Controllers_LevelController_o*
   _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1d9 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_SplineGrid
_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_SplineGrid
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c(void)

{
  long lVar1;
  
  lVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
  if (((lVar1 != 0) && (*(long *)(lVar1 + 0x40) != 0)) &&
     (lVar1 = *(long *)(*(long *)(lVar1 + 0x40) + 0x28), lVar1 != 0)) {
    return *(undefined8 *)(lVar1 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


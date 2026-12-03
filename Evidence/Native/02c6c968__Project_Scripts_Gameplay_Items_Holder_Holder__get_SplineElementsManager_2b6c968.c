/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_SplineElementsManager
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_SplineElementsManager
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968(void)

{
  long lVar1;
  
  lVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
  if ((lVar1 != 0) && (*(long *)(lVar1 + 0x40) != 0)) {
    return *(undefined8 *)(*(long *)(lVar1 + 0x40) + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


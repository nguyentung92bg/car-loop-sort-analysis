/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$TryToRemoveUnitForUndo
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__TryToRemoveUnitForUndo (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$TryToRemoveUnitForUndo
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__TryToRemoveUnitForUndo
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__TryToRemoveUnitForUndo_297c244
               (long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0x24c);
  *(undefined1 *)(param_1 + 0x24c) = 1;
  uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitForUndo_2b72994
                    (param_1,param_2,0);
  *(undefined1 *)(param_1 + 0x24c) = uVar1;
  return uVar2 & 1;
}


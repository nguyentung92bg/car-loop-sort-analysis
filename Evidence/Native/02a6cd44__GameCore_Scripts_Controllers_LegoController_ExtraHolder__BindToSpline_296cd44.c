/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$BindToSpline
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__BindToSpline (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$BindToSpline
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__BindToSpline
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__BindToSpline_296cd44(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  _Project_Scripts_Gameplay_Items_Holder_Holder__BindToSpline_2b6d768(param_1,0);
  lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968
                    (param_1,0);
  if (lVar2 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x88);
  if (((-1 < (int)uVar1) && (lVar3 = *(long *)(lVar2 + 0x70), lVar3 != 0)) &&
     ((int)uVar1 < (int)*(uint *)(lVar3 + 0x18))) {
    if (*(uint *)(lVar3 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854(lVar2,uVar1,0);
    }
    *(undefined1 *)(lVar3 + (ulong)uVar1 + 0x20) = 1;
  }
  return;
}


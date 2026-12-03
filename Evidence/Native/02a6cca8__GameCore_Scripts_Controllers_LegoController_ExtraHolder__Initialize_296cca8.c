/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$Initialize
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__Initialize (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__Initialize
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this,
   _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__Initialize_296cca8
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize_2b6d48c(param_1,param_2,0);
  _Project_Scripts_Gameplay_Items_Holder_Holder__SetStatus_2b6d73c(param_1,1,0);
  _GameCore_Scripts_Controllers_LegoController_ExtraHolder__ApplyClosedVisuals_296cce4(param_1);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ed26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
    bRam000000000646ed26 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x78);
    if (lVar3 != 0) {
      if (pcRam00000000064826a8 == (code *)0x0) {
        pcRam00000000064826a8 = (code *)FUN_028c257c(&UNK_012926d3);
      }
                    /* WARNING: Could not recover jumptable at 0x059cda34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064826a8)(lVar3,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


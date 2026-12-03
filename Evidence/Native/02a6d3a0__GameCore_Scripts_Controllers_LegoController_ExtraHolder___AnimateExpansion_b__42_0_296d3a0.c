/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<AnimateExpansion>b__42_0
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder___AnimateExpansion_b__42_0 (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<AnimateExpansion>b__42_0
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder___AnimateExpansion_b__42_0
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder___AnimateExpansion_b__42_0_296d3a0
               (long *param_1)

{
  uint uVar1;
  long lVar2;
  
  (**(code **)(*param_1 + 0x318))(param_1,*(undefined8 *)(*param_1 + 800));
  (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
  uVar1 = *(uint *)(param_1 + 10) & 0xffffffbf;
  if (uVar1 != *(uint *)(param_1 + 10)) {
    lVar2 = param_1[0xb];
    *(uint *)(param_1 + 10) = uVar1;
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c6f304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar1,*(undefined8 *)(lVar2 + 0x28))
      ;
      return;
    }
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$WrapOrClampPercent
double _Project_Scripts_Gameplay_Items_Limousine_Limousine__WrapOrClampPercent (double percent, bool isClosedConveyor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$WrapOrClampPercent
   double _Project_Scripts_Gameplay_Items_Limousine_Limousine__WrapOrClampPercent (double percent,
   bool isClosedConveyor, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Items_Limousine_Limousine__WrapOrClampPercent_2b693e8
          (double param_1,uint param_2)

{
  undefined1 auVar1 [16];
  
  if ((param_2 & 1) == 0) {
    auVar1 = ZEXT816(0);
    if (0.0 <= param_1) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_1;
      return auVar1;
    }
  }
  else {
    auVar1 = func_0x05c86d30(param_1 + 1.0,0x3ff0000000000000);
  }
  return auVar1;
}


/* IL2CPP: _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$SetMaterial
void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__SetMaterial (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$SetMaterial
   void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__SetMaterial
   (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this,
   UnityEngine_Material_o* material, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__SetMaterial_28e1ac0
               (long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (pcRam000000000647f808 == (code *)0x0) {
      pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
    }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f808)(lVar1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


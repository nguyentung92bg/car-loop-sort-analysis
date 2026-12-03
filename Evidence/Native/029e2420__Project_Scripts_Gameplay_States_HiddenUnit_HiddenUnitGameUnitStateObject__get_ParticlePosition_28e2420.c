/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$get_ParticlePosition
UnityEngine_Vector3_o _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__get_ParticlePosition (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitGameUnitStateObject$$get_ParticlePosition
   UnityEngine_Vector3_o
   _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__get_ParticlePosition
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitGameUnitStateObject__get_ParticlePosition_28e2420
          (long param_1)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar1 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x40),0), lVar1 != 0
     )) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar1,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


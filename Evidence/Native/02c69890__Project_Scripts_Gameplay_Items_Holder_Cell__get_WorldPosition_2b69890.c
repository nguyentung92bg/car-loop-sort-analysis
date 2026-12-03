/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$get_WorldPosition
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Cell$$get_WorldPosition
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition
   (_Project_Scripts_Gameplay_Items_Holder_Cell_o* __this, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890(long param_1)

{
  long lVar1;
  undefined4 extraout_s0;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined8 extraout_var_00;
  undefined8 uVar5;
  undefined1 auVar3 [16];
  
  if (*(long *)(param_1 + 0x18) == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    uVar2 = **(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x28);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__TransformPoint_5875334
              (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),lVar1,0);
    uVar2 = extraout_s0;
    uVar4 = extraout_var;
    uVar5 = extraout_var_00;
  }
  auVar3._4_4_ = uVar4;
  auVar3._0_4_ = uVar2;
  auVar3._8_8_ = uVar5;
  return auVar3;
}


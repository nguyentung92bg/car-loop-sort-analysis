/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemoveStatus
void _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemoveStatus
   void _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus_2b6f2dc(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(param_1 + 0x50) & (param_2 ^ 0xffffffff);
  if (uVar1 != *(uint *)(param_1 + 0x50)) {
    lVar2 = *(long *)(param_1 + 0x58);
    *(uint *)(param_1 + 0x50) = uVar1;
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


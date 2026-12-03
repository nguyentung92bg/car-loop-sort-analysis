/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AddStatus
void _Project_Scripts_Gameplay_Items_Holder_Holder__AddStatus (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AddStatus
   void _Project_Scripts_Gameplay_Items_Holder_Holder__AddStatus
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__AddStatus_2b6f2ac(long param_1,uint param_2)

{
  long lVar1;
  
  param_2 = *(uint *)(param_1 + 0x50) | param_2;
  if (param_2 != *(uint *)(param_1 + 0x50)) {
    lVar1 = *(long *)(param_1 + 0x58);
    *(uint *)(param_1 + 0x50) = param_2;
    if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c6f2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar1 + 0x18))
                (*(undefined8 *)(lVar1 + 0x40),param_2,*(undefined8 *)(lVar1 + 0x28));
      return;
    }
  }
  return;
}


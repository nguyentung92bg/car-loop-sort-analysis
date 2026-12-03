/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SetStatus
void _Project_Scripts_Gameplay_Items_Holder_Holder__SetStatus (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SetStatus
   void _Project_Scripts_Gameplay_Items_Holder_Holder__SetStatus
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t status, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__SetStatus_2b6d73c(long param_1,int param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x50) != param_2) {
    lVar1 = *(long *)(param_1 + 0x58);
    *(int *)(param_1 + 0x50) = param_2;
    if (lVar1 != 0) {
                    /* try { // try from 02c6d758 to 02d6d75b has its CatchHandler @ 02c6e1d4 */
                    /* WARNING: Could not recover jumptable at 0x02c6d760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02c6d760 to 02d6d76b has its CatchHandler @ 02c6e1fc */
      (**(code **)(lVar1 + 0x18))
                (*(undefined8 *)(lVar1 + 0x40),param_2,*(undefined8 *)(lVar1 + 0x28));
      return;
    }
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RefreshCollider
void _Project_Scripts_Gameplay_Items_Holder_Holder__RefreshCollider (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RefreshCollider
   void _Project_Scripts_Gameplay_Items_Holder_Holder__RefreshCollider
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__RefreshCollider_2b73198(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c731ac to 02d731b7 has its CatchHandler @ 02c734f8 */
  if ((bRam000000000646ed27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed27 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 02c731d4 to 02d731df has its CatchHandler @ 02c73520 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c731e4 to 02d731ef has its CatchHandler @ 02c7351c */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02c731f0 to 02d731fb has its CatchHandler @ 02c73518 */
    if (*(long *)(param_1 + 0x78) != 0) {
                    /* try { // try from 02c73200 to 02d7320f has its CatchHandler @ 02c73514 */
      UnityEngine_Collider__set_enabled_58cd9f4(*(long *)(param_1 + 0x78),0,0);
      lVar3 = *(long *)(param_1 + 0x78);
      if (lVar3 != 0) {
        if (pcRam00000000064826a8 == (code *)0x0) {
          pcRam00000000064826a8 = (code *)FUN_028c257c(&UNK_012926d3);
        }
                    /* WARNING: Could not recover jumptable at 0x059cda34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064826a8)(lVar3,1);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c73228 to 02d73237 has its CatchHandler @ 02c7350c */
  return;
}


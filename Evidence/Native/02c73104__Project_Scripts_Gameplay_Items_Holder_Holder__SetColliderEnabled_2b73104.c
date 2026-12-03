/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SetColliderEnabled
void _Project_Scripts_Gameplay_Items_Holder_Holder__SetColliderEnabled (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, bool isEnabled, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SetColliderEnabled
   void _Project_Scripts_Gameplay_Items_Holder_Holder__SetColliderEnabled
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, bool isEnabled, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__SetColliderEnabled_2b73104
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02c73104 to 02d7310f has its CatchHandler @ 02c73534 */
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c73120 to 02d7312b has its CatchHandler @ 02c734fc */
  if ((bRam000000000646ed26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed26 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c7315c to 02d73167 has its CatchHandler @ 02c73530 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x78);
    if (lVar3 != 0) {
                    /* try { // try from 02c73174 to 02d7317f has its CatchHandler @ 02c7352c */
                    /* try { // try from 02c73180 to 02d7318b has its CatchHandler @ 02c73528 */
      if (pcRam00000000064826a8 == (code *)0x0) {
        pcRam00000000064826a8 = (code *)FUN_028c257c(&UNK_012926d3);
      }
                    /* WARNING: Could not recover jumptable at 0x059cda34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064826a8)(lVar3,param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c73190 to 02d7319b has its CatchHandler @ 02c73524 */
  return;
}


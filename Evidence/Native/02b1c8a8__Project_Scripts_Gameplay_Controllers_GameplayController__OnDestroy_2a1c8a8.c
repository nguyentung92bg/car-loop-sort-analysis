/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnDestroy
void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDestroy (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnDestroy
   void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDestroy
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDestroy_2a1c8a8(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
                    /* try { // try from 02b1c8ac to 02c1c8af has its CatchHandler @ 02b1c8d0 */
                    /* try { // try from 02b1c8b0 to 02c1c8d7 has its CatchHandler @ 02b1c6f4 */
  if ((bRam000000000646e207 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 02b1c8ac with catch @ 02b1c8d0 */
    bRam000000000646e207 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b1c8d8 to 02c1c8df has its CatchHandler @ 02b1c8f4 */
                    /* try { // try from 02b1c8e0 to 02c1c8eb has its CatchHandler @ 02b1c6f4 */
  if (*(long *)(param_1 + 0xb0) != 0) {
                    /* try { // try from 02b1c8ec to 02c1c8f3 has its CatchHandler @ 02b1c8f4 */
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0xb0),0,0);
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b1c8d8 with catch @ 02b1c8f4
                       catch(type#2 @ 00000000) { ... } // from try @ 02b1c8ec with catch @ 02b1c8f4
                        */
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x78);
    if (lVar4 != 0) {
      uStack_28 = *(undefined4 *)(param_1 + 0x94);
      uStack_24 = *(undefined4 *)(param_1 + 0x98);
      uStack_30 = *(undefined4 *)(param_1 + 0x8c);
      uStack_2c = *(undefined4 *)(param_1 + 0x90);
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      if (pcRam000000000647fbe0 == (code *)0x0) {
        pcRam000000000647fbe0 = (code *)FUN_028c257c(&UNK_012a2774,uVar1,0);
      }
      (*pcRam000000000647fbe0)(lVar4,uVar1,&uStack_30);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


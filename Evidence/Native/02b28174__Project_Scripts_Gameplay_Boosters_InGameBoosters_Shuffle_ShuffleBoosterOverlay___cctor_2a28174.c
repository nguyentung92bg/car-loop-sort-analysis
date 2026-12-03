/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$.cctor
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$.cctor
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay___cctor
   (const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay___cctor_2a28174
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  puVar4 = PTR_DAT_06079de8;
  puVar3 = PTR_DAT_06077408;
  puVar2 = PTR_DAT_06077400;
  puVar1 = PTR_DAT_060773f8;
  if ((bRam000000000646e250 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079de8);
    FUN_028c25b8(PTR_DAT_06077400);
    FUN_028c25b8(PTR_DAT_060773f8);
    FUN_028c25b8(PTR_DAT_06077408);
    bRam000000000646e250 = 1;
  }
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar1,0);
                    /* try { // try from 02b281f4 to 02c28203 has its CatchHandler @ 02b28204 */
  **(undefined4 **)(*(long *)puVar4 + 0xb8) = uVar5;
                    /* catch() { ... } // from try @ 02b28110 with catch @ 02b28204
                       catch() { ... } // from try @ 02b281f4 with catch @ 02b28204 */
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
                    /* try { // try from 02b28208 to 02c2820b has its CatchHandler @ 02b28214 */
                    /* try { // try from 02b2820c to 02c28217 has its CatchHandler @ 02b27ae8 */
                    /* catch() { ... } // from try @ 02b28208 with catch @ 02b28214 */
  *(undefined4 *)(*(long *)(*(long *)puVar4 + 0xb8) + 4) = uVar5;
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar3,0);
                    /* try { // try from 02b28224 to 02c282cb has its CatchHandler @ 02b28224
                       catch() { ... } // from try @ 02b28224 with catch @ 02b28224
                       catch() { ... } // from try @ 02b28598 with catch @ 02b28224
                       catch() { ... } // from try @ 02b286e8 with catch @ 02b28224
                       catch() { ... } // from try @ 02b28754 with catch @ 02b28224
                       catch() { ... } // from try @ 02b2884c with catch @ 02b28224 */
  *(undefined4 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8) = uVar5;
  return;
}


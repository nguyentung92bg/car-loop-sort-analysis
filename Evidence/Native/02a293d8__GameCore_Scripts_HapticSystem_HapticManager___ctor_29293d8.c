/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$.ctor
void _GameCore_Scripts_HapticSystem_HapticManager___ctor (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$.ctor
   void _GameCore_Scripts_HapticSystem_HapticManager___ctor
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_HapticSystem_HapticManager___ctor_29293d8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar2 = PTR_DAT_060739d8;
  puVar1 = PTR_DAT_060739d0;
  if ((bRam000000000646d94f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739d0);
    FUN_028c25b8(PTR_DAT_060739d8);
    bRam000000000646d94f = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  uVar4 = _UNK_0127dd38;
                    /* try { // try from 02a29434 to 02b29447 has its CatchHandler @ 02a29578 */
  *(undefined8 *)(lVar3 + 0x10) = _UNK_0127dd38;
                    /* try { // try from 02a29448 to 02b29453 has its CatchHandler @ 02a29348 */
  *(undefined4 *)(lVar3 + 0x18) = 4;
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02a29454 to 02b2945b has its CatchHandler @ 02a29540 */
  *(long *)(param_1 + 0x30) = lVar3;
  thunk_FUN_028d9024((long *)(param_1 + 0x30),lVar3);
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02a2946c to 02b29483 has its CatchHandler @ 02a29538 */
  *(undefined8 *)(lVar3 + 0x10) = uVar4;
  *(undefined4 *)(lVar3 + 0x18) = 4;
  System_Object___ctor_4ef61b4(lVar3,0);
  *(long *)(param_1 + 0x38) = lVar3;
                    /* try { // try from 02a29484 to 02b29497 has its CatchHandler @ 02a29578 */
  thunk_FUN_028d9024((long *)(param_1 + 0x38),lVar3);
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02a29498 to 02b294a3 has its CatchHandler @ 02a29348 */
  *(undefined8 *)(lVar3 + 0x10) = uVar4;
  *(undefined4 *)(lVar3 + 0x18) = 4;
                    /* try { // try from 02a294a4 to 02b294ab has its CatchHandler @ 02a29534 */
  System_Object___ctor_4ef61b4(lVar3,0);
  *(long *)(param_1 + 0x40) = lVar3;
  thunk_FUN_028d9024((long *)(param_1 + 0x40),lVar3);
                    /* try { // try from 02a294bc to 02b294d3 has its CatchHandler @ 02a29530 */
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  *(undefined8 *)(lVar3 + 0x10) = uVar4;
  *(undefined4 *)(lVar3 + 0x18) = 4;
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02a294d4 to 02b294e7 has its CatchHandler @ 02a29578 */
  *(long *)(param_1 + 0x48) = lVar3;
  thunk_FUN_028d9024((long *)(param_1 + 0x48),lVar3);
                    /* try { // try from 02a294e8 to 02b294f3 has its CatchHandler @ 02a29348 */
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02a294f4 to 02b294fb has its CatchHandler @ 02a2952c */
  *(undefined8 *)(lVar3 + 0x10) = uVar4;
  *(undefined4 *)(lVar3 + 0x18) = 4;
  System_Object___ctor_4ef61b4(lVar3,0);
  *(long *)(param_1 + 0x50) = lVar3;
                    /* try { // try from 02a2950c to 02b29523 has its CatchHandler @ 02a29528 */
  thunk_FUN_028d9024((long *)(param_1 + 0x50),lVar3);
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar2;
                    /* try { // try from 02a29524 to 02b29593 has its CatchHandler @ 02a29348 */
                    /* catch() { ... } // from try @ 02a2950c with catch @ 02a29528 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}


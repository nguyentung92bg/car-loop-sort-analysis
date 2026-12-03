/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$.ctor
void _Project_Scripts_Gameplay_Controllers_UIController___ctor (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$.ctor
   void _Project_Scripts_Gameplay_Controllers_UIController___ctor
   (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Gameplay_Controllers_UIController___ctor_2a1e3b0(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06079d60;
  puVar1 = PTR_DAT_06079d58;
                    /* try { // try from 02b1e3b4 to 02c1e3db has its CatchHandler @ 02b1e628 */
  if ((bRam000000000646e215 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079d60);
                    /* try { // try from 02b1e3ec to 02c1e3f3 has its CatchHandler @ 02b1e620 */
    FUN_028c25b8(PTR_DAT_06079d58);
    bRam000000000646e215 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02b1e408 to 02c1e40f has its CatchHandler @ 02b1e4e0 */
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b1e428 to 02c1e433 has its CatchHandler @ 02b1e4d8 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}


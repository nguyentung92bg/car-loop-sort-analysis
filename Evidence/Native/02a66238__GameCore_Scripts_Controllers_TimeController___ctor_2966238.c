/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$.ctor
void _GameCore_Scripts_Controllers_TimeController___ctor (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$.ctor
   void _GameCore_Scripts_Controllers_TimeController___ctor
   (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Controllers_TimeController___ctor_2966238(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  puVar5 = PTR_DAT_06075b68;
  puVar4 = PTR_DAT_06075b60;
  puVar3 = PTR_DAT_06075b58;
  puVar2 = PTR_DAT_06075b50;
  puVar1 = PTR_DAT_06075b48;
                    /* try { // try from 02a66278 to 02b6634b has its CatchHandler @ 02a66278
                       catch() { ... } // from try @ 02a66278 with catch @ 02a66278
                       catch() { ... } // from try @ 02a663b0 with catch @ 02a66278
                       catch() { ... } // from try @ 02a663f0 with catch @ 02a66278
                       catch() { ... } // from try @ 02a66424 with catch @ 02a66278
                       catch() { ... } // from try @ 02a66458 with catch @ 02a66278 */
  if ((bRam000000000646db90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075b50);
    FUN_028c25b8(PTR_DAT_06075b60);
    FUN_028c25b8(PTR_DAT_06075b48);
    FUN_028c25b8(PTR_DAT_06075b58);
    FUN_028c25b8(PTR_DAT_06075b68);
    bRam000000000646db90 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_ValueTuple_object__int_____ctor_350c43c
            (uVar6,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar6);
  puVar1 = PTR_DAT_0606d8f8;
  uVar6 = *(undefined8 *)puVar5;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_1;
  return auVar7;
}


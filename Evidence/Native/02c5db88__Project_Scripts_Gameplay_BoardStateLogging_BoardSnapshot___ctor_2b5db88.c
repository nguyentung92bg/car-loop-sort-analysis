/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardSnapshot$$.ctor
void _Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot___ctor (_Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardSnapshot$$.ctor
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot___ctor
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_Project_Scripts_Gameplay_BoardStateLogging_BoardSnapshot___ctor_2b5db88(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607f808;
  puVar1 = PTR_DAT_0607f800;
                    /* try { // try from 02c5dba4 to 02d5dba7 has its CatchHandler @ 02c5dc7c */
                    /* try { // try from 02c5dba8 to 02d5dc4f has its CatchHandler @ 02c5d8c0 */
  if ((bRam000000000646ec66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f808);
    FUN_028c25b8(PTR_DAT_0607f800);
    bRam000000000646ec66 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}


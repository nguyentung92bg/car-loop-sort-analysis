/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$.ctor
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger___ctor (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$.ctor
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger___ctor
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger___ctor_2b5fa74(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  puVar4 = PTR_DAT_0607f8d8;
  puVar3 = PTR_DAT_0607f8d0;
  puVar2 = PTR_DAT_0607f8c8;
  puVar1 = PTR_DAT_0607f8c0;
                    /* try { // try from 02c5fa84 to 02d5fa8b has its CatchHandler @ 02c5fe90 */
                    /* try { // try from 02c5fa90 to 02d5fa9b has its CatchHandler @ 02c5fe3c */
                    /* try { // try from 02c5faa4 to 02d5faab has its CatchHandler @ 02c5fe58 */
  if ((bRam000000000646ec76 & 1) == 0) {
                    /* try { // try from 02c5fab8 to 02d5fac3 has its CatchHandler @ 02c5fe60 */
    FUN_028c25b8(PTR_DAT_0607f8d8);
    FUN_028c25b8(PTR_DAT_0607f8d0);
    FUN_028c25b8(PTR_DAT_0607f8c8);
    FUN_028c25b8(PTR_DAT_0607f8c0);
    bRam000000000646ec76 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c5faf4 to 02d5fafb has its CatchHandler @ 02c5fe70 */
  _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___ctor_2b5fb84();
  *(undefined8 *)(param_1 + 0x10) = uVar5;
                    /* try { // try from 02c5fb04 to 02d5fb3b has its CatchHandler @ 02c5fe2c */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  *(undefined8 *)(lVar6 + 0x20) = _UNK_0127e5c0;
  *(undefined4 *)(lVar6 + 0x28) = 0x28;
  System_Object___ctor_4ef61b4(lVar6,0);
                    /* try { // try from 02c5fb58 to 02d5fb5b has its CatchHandler @ 02c5fe20 */
  *(long *)(param_1 + 0x58) = lVar6;
                    /* try { // try from 02c5fb60 to 02d5fb6b has its CatchHandler @ 02c5fe28 */
  thunk_FUN_028d9024((long *)(param_1 + 0x58),lVar6);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_1;
                    /* try { // try from 02c5fb80 to 02d5fc4b has its CatchHandler @ 02c5fe84 */
  return auVar7;
}


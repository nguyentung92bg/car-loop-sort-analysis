/* IL2CPP: _GameCore.Scripts.Pooling.PoolObjectGroup$$.ctor
void _GameCore_Scripts_Pooling_PoolObjectGroup___ctor (_GameCore_Scripts_Pooling_PoolObjectGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolObjectGroup$$.ctor
   void _GameCore_Scripts_Pooling_PoolObjectGroup___ctor
   (_GameCore_Scripts_Pooling_PoolObjectGroup_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolObjectGroup___ctor_290c9b4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072e60;
                    /* try { // try from 02a0c9cc to 02b0c9e3 has its CatchHandler @ 02a0d994 */
  if ((bRam000000000646d85d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e60);
    bRam000000000646d85d = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a0ca20 to 02b0ca27 has its CatchHandler @ 02a0d890 */
  lVar2 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  *(undefined8 *)(param_1 + 0x18) = **(undefined8 **)(lVar2 + 0xb8);
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}


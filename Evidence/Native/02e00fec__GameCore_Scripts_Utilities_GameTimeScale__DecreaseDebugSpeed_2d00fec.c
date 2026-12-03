/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$DecreaseDebugSpeed
void _GameCore_Scripts_Utilities_GameTimeScale__DecreaseDebugSpeed (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$DecreaseDebugSpeed
   void _GameCore_Scripts_Utilities_GameTimeScale__DecreaseDebugSpeed (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_GameTimeScale__DecreaseDebugSpeed_2d00fec(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  puVar2 = PTR_DAT_06072998;
  if ((bRam000000000646fabe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fabe = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072998;
  uVar1 = _UNK_012b59e4;
  if ((bRam000000000646fac2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fac2 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646fb7f == '\0') {
    FUN_028c25b8(PTR_DAT_06072998);
    cRam000000000646fb7f = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  **(undefined4 **)(lVar3 + 0xb8) = uVar1;
  if (cRam000000000646fb7e == '\0') {
    FUN_028c25b8(puVar2);
    lVar3 = *(long *)puVar2;
    cRam000000000646fb7e = '\x01';
  }
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  fVar5 = *(float *)(*(long *)(lVar3 + 0xb8) + 4);
  if (cRam000000000646d885 == '\0') {
    FUN_028c25b8(puVar2);
    lVar3 = *(long *)puVar2;
    cRam000000000646d885 = '\x01';
  }
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  fVar4 = **(float **)(lVar3 + 0xb8);
  if (pcRam0000000006480c50 == (code *)0x0) {
    pcRam0000000006480c50 = (code *)FUN_028c257c(&UNK_0129f9c0);
  }
                    /* WARNING: Could not recover jumptable at 0x0597155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000006480c50)(fVar5 * fVar4);
  return;
}


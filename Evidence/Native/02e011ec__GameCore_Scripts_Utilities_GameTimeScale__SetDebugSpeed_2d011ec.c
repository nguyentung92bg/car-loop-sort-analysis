/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$SetDebugSpeed
void _GameCore_Scripts_Utilities_GameTimeScale__SetDebugSpeed (float multiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.GameTimeScale$$SetDebugSpeed
   void _GameCore_Scripts_Utilities_GameTimeScale__SetDebugSpeed (float multiplier, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_GameTimeScale__SetDebugSpeed_2d011ec(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fac1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fac1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646fac2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    bRam000000000646fac2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646fb7f == '\0') {
    FUN_028c25b8(PTR_DAT_06072998);
    cRam000000000646fb7f = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  **(undefined4 **)(lVar2 + 0xb8) = param_1;
  if (cRam000000000646fb7e == '\0') {
    FUN_028c25b8(puVar1);
    lVar2 = *(long *)puVar1;
    cRam000000000646fb7e = '\x01';
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 4);
  if (cRam000000000646d885 == '\0') {
    FUN_028c25b8(puVar1);
    lVar2 = *(long *)puVar1;
    cRam000000000646d885 = '\x01';
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  fVar3 = **(float **)(lVar2 + 0xb8);
  if (pcRam0000000006480c50 == (code *)0x0) {
    pcRam0000000006480c50 = (code *)FUN_028c257c(&UNK_0129f9c0);
  }
                    /* WARNING: Could not recover jumptable at 0x0597155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000006480c50)(fVar4 * fVar3);
  return;
}


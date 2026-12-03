/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$get_TokenCount
int32_t _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_TokenCount (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$get_TokenCount
   int32_t _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_TokenCount
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_TokenCount_2af5cb8(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06072988;
                    /* try { // try from 02bf5cbc to 02cf5cc3 has its CatchHandler @ 02bf5e0c */
                    /* try { // try from 02bf5cd4 to 02cf5cd7 has its CatchHandler @ 02bf5e9c */
  if ((bRam000000000646e8ef & 1) == 0) {
                    /* try { // try from 02bf5cd8 to 02cf5cdf has its CatchHandler @ 02bf5e1c */
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02bf5ce4 to 02cf5ceb has its CatchHandler @ 02bf5dfc */
    bRam000000000646e8ef = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
                    /* try { // try from 02bf5cfc to 02cf5cff has its CatchHandler @ 02bf5e9c */
                    /* try { // try from 02bf5d00 to 02cf5d13 has its CatchHandler @ 02bf5e08 */
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02bf5d38;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf5d38:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
                    /* try { // try from 02bf5d44 to 02cf5d47 has its CatchHandler @ 02bf5e9c */
  if (lVar3 != 0) {
    return *(undefined4 *)(lVar3 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


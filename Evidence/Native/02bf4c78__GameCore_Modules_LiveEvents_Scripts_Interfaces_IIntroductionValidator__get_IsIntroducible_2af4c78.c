/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionValidator$$get_IsIntroducible
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsIntroducible (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionValidator$$get_IsIntroducible
   bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsIntroducible
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsIntroducible_2af4c78
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
                    /* try { // try from 02bf4c78 to 02cf4c7b has its CatchHandler @ 02bf4fc4 */
  puVar2 = PTR_DAT_0607d318;
                    /* try { // try from 02bf4c7c to 02cf4c8b has its CatchHandler @ 02bf4fec */
  if ((bRam000000000646e8e9 & 1) == 0) {
                    /* try { // try from 02bf4c98 to 02cf4c9f has its CatchHandler @ 02bf4fdc */
    FUN_028c25b8(PTR_DAT_0607d858);
    FUN_028c25b8(PTR_DAT_0607d318);
                    /* try { // try from 02bf4cb0 to 02cf4cbb has its CatchHandler @ 02bf4fb8 */
    bRam000000000646e8e9 = 1;
  }
  lVar8 = *param_1;
  lVar7 = *(long *)puVar2;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
        goto LAB_02bf4d08;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02bf4cf0 to 02cf4d03 has its CatchHandler @ 02bf4fd8 */
  puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,2);
LAB_02bf4d08:
                    /* try { // try from 02bf4d10 to 02cf4d17 has its CatchHandler @ 02bf4fd4 */
  uVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((uVar9 & 1) != 0) {
    if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bf4d1c to 02cf4d27 has its CatchHandler @ 02bf4fd0 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d858 + 0x130);
                    /* try { // try from 02bf4d40 to 02cf4d47 has its CatchHandler @ 02bf4fb4 */
                    /* try { // try from 02bf4d48 to 02cf4d53 has its CatchHandler @ 02bf4fcc */
    if ((*(byte *)(*param_1 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d858))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_1);
    }
    uVar9 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                      (*(undefined4 *)((long)param_1 + 0x3c),0);
    if ((uVar9 & 1) == 0) {
      lVar8 = *param_1;
                    /* try { // try from 02bf4d74 to 02cf4d87 has its CatchHandler @ 02bf4fe8 */
      lVar7 = *(long *)puVar2;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
                    /* try { // try from 02bf4db8 to 02cf4dbf has its CatchHandler @ 02bf4fc0 */
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto code_r0x02a16c68;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
                    /* try { // try from 02bf4d9c to 02cf4da3 has its CatchHandler @ 02bf4fc8 */
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
code_r0x02a16c68:
      iVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
      puVar2 = PTR_DAT_06071070;
                    /* try { // try from 02bf4dd0 to 02cf4ddb has its CatchHandler @ 02bf4fbc */
      if ((bRam000000000646d8b2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06073090);
        bRam000000000646d8b2 = 1;
      }
      puVar3 = PTR_DAT_06073090;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar3,0,0);
      return iVar5 <= iVar4 + 1;
    }
  }
  return false;
}


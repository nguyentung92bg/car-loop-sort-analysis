/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$CheckVersion
void _GameCore_Scripts_Utilities_LSPlayerPrefs__CheckVersion (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$CheckVersion
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__CheckVersion (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__CheckVersion_2d029b0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646fad7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060897a8);
    FUN_028c25b8(PTR_DAT_060897b0);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646fad7 = 1;
  }
  puVar2 = PTR_DAT_060897a8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar2,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar3 = PTR_DAT_060897b0;
  uVar5 = *(undefined8 *)puVar2;
  if ((uVar4 & 1) != 0) {
    uVar5 = UnityEngine_PlayerPrefs__GetString_58629f0(uVar5,*(undefined8 *)PTR_DAT_0606e300,0);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70(uVar5)
    ;
    fVar8 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                             (*(undefined8 *)puVar3);
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar10 = ABS(fVar7);
    if (ABS(fVar7) <= ABS(fVar8)) {
      fVar10 = ABS(fVar8);
    }
    fVar11 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar9 = fVar10 * _UNK_012b5d20;
    if (fVar10 * _UNK_012b5d20 <= fVar11) {
      fVar9 = fVar11;
    }
    if ((fVar8 <= fVar7) || (ABS(fVar8 - fVar7) < fVar9)) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_PlayerPrefs__DeleteAll_5862b18(0);
    uVar5 = *(undefined8 *)puVar2;
  }
  uVar6 = *(undefined8 *)puVar3;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar6,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar5,uVar6);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar5 = thunk_FUN_0287a350();
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar6);
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar6);
}


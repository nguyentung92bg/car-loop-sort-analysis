/* IL2CPP: _GameCore.Scripts.Utilities.VersionChecker$$CheckAppVersion
void _GameCore_Scripts_Utilities_VersionChecker__CheckAppVersion (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.VersionChecker$$CheckAppVersion
   void _GameCore_Scripts_Utilities_VersionChecker__CheckAppVersion (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_VersionChecker__CheckAppVersion_2d072c0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06071070;
  if ((bRam000000000646fafa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06089920);
    FUN_028c25b8(PTR_DAT_06089930);
    FUN_028c25b8(PTR_DAT_06089928);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646fafa = 1;
  }
  puVar4 = PTR_DAT_06089930;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d950;
  uVar6 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar4,0);
  puVar2 = PTR_DAT_0606e300;
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_PlayerPrefs__GetString_58629f0
                      (*(undefined8 *)puVar4,*(undefined8 *)puVar2,0);
    lVar9 = *(long *)puVar1;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c(lVar9);
    }
    uVar8 = UnityEngine_Application__get_version_582f788(0);
    uVar6 = System_String__op_Inequality_4d37bc4(uVar7,uVar8,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
  }
  puVar2 = PTR_DAT_06089920;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072e90;
  bVar5 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar4,0);
  **(byte **)(*(long *)puVar2 + 0xb8) = bVar5 & 1;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06089928;
  uVar7 = UnityEngine_Application__get_version_582f788(0);
  UnityEngine_PlayerPrefs__SetString_5862960(*(undefined8 *)puVar4,uVar7,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = System_DateTime__get_UtcNow_4e937d0(0);
  puVar4 = PTR_DAT_06072e90;
  puVar3 = PTR_DAT_06071070;
  uVar7 = *(undefined8 *)puVar1;
                    /* try { // try from 02e0745c to 02f074af has its CatchHandler @ 02e0745c
                       catch() { ... } // from try @ 02e0745c with catch @ 02e0745c
                       catch() { ... } // from try @ 02e07554 with catch @ 02e0745c
                       catch() { ... } // from try @ 02e07594 with catch @ 02e0745c
                       catch() { ... } // from try @ 02e0762c with catch @ 02e0745c
                       catch() { ... } // from try @ 02e07638 with catch @ 02e0745c */
  if ((bRam000000000646fad2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad2 = 1;
  }
  puVar1 = PTR_DAT_06070ee8;
  uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_38);
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c(lVar9);
    lVar9 = *(long *)puVar3;
  }
  uVar10 = **(undefined8 **)(lVar9 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar8,uVar10,0);
  UnityEngine_PlayerPrefs__SetString_5862960(uVar7,uVar8,0);
  return;
}


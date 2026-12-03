/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.KillRule$$Matches
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__Matches (_GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule_o* __this, int32_t type, System_String_o* id, int32_t revision, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.KillRule$$Matches
   bool _GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__Matches
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule_o* __this, int32_t type,
   System_String_o* id, int32_t revision, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Configuration_KillRule__Matches_2af708c
          (long param_1,int param_2,undefined8 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
                    /* try { // try from 02bf70a4 to 02cf70a7 has its CatchHandler @ 02bf70d4 */
                    /* try { // try from 02bf70a8 to 02cf70ab has its CatchHandler @ 02bf70d0 */
                    /* try { // try from 02bf70ac to 02cf70af has its CatchHandler @ 02bf70c4 */
                    /* catch() { ... } // from try @ 02bf7070 with catch @ 02bf70b0
                       try { // try from 02bf70b0 to 02cf70f7 has its CatchHandler @ 02bf6e70 */
  if ((bRam000000000646e908 & 1) == 0) {
                    /* catch() { ... } // from try @ 02bf7048 with catch @ 02bf70b4 */
                    /* catch() { ... } // from try @ 02bf6f74 with catch @ 02bf70b8 */
                    /* catch() { ... } // from try @ 02bf6f5c with catch @ 02bf70bc */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02bf7060 with catch @ 02bf70c0 */
                    /* catch() { ... } // from try @ 02bf70ac with catch @ 02bf70c4 */
    bRam000000000646e908 = 1;
  }
                    /* catch() { ... } // from try @ 02bf6f40 with catch @ 02bf70c8 */
                    /* catch() { ... } // from try @ 02bf6ef0 with catch @ 02bf70cc */
                    /* catch() { ... } // from try @ 02bf70a8 with catch @ 02bf70d0 */
                    /* catch() { ... } // from try @ 02bf70a4 with catch @ 02bf70d4 */
                    /* catch() { ... } // from try @ 02bf704c with catch @ 02bf70d8 */
                    /* catch() { ... } // from try @ 02bf6f18 with catch @ 02bf70dc */
                    /* catch() { ... } // from try @ 02bf6fbc with catch @ 02bf70e0 */
                    /* try { // try from 02bf70f8 to 02cf710f has its CatchHandler @ 02bf7158 */
                    /* try { // try from 02bf7110 to 02cf7147 has its CatchHandler @ 02bf6e70 */
  if (((*(int *)(param_1 + 0x10) != param_2) ||
      ((uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x18),0),
       (uVar3 & 1) == 0 &&
       (uVar3 = System_String__op_Equality_4d37bc0(*(undefined8 *)(param_1 + 0x18),param_3,0),
       (uVar3 & 1) == 0)))) ||
     ((*(int *)(param_1 + 0x20) == 1 &&
      ((0 < *(int *)(param_1 + 0x24) && (*(int *)(param_1 + 0x24) <= param_4)))))) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02bf7148 to 02cf7157 has its CatchHandler @ 02bf7158 */
  puVar1 = PTR_DAT_0606d950;
                    /* catch() { ... } // from try @ 02bf70f8 with catch @ 02bf7158
                       catch() { ... } // from try @ 02bf7148 with catch @ 02bf7158 */
                    /* try { // try from 02bf715c to 02cf715f has its CatchHandler @ 02bf7168 */
  if ((bRam000000000646fb0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950,0);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb0a = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Application__get_version_582f788(0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70(uVar4);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) != 0)) {
    fVar8 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                             (*(undefined8 *)(*(long *)(lVar6 + 0x10) + 0x10));
    if (fVar8 <= fVar7) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Application__get_version_582f788(0);
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c(lVar5);
      }
      fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (uVar4);
      if (*(long *)(lVar6 + 0x10) == 0) goto LAB_02e082e4;
      fVar8 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (*(undefined8 *)(*(long *)(lVar6 + 0x10) + 0x18));
      if (fVar7 <= fVar8) {
        return 1;
      }
    }
    return 0;
  }
LAB_02e082e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


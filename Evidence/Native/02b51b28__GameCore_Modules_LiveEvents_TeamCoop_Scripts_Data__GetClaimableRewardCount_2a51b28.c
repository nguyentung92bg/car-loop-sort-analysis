/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__GetClaimableRewardCount_2a51b28
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
                    /* try { // try from 02b51b2c to 02c51b2f has its CatchHandler @ 02b51b48 */
                    /* catch() { ... } // from try @ 02b518d4 with catch @ 02b51b30
                       try { // try from 02b51b30 to 02c51ba3 has its CatchHandler @ 02b5159c */
                    /* catch() { ... } // from try @ 02b518bc with catch @ 02b51b3c */
                    /* catch() { ... } // from try @ 02b51b18 with catch @ 02b51b40 */
                    /* catch() { ... } // from try @ 02b518a0 with catch @ 02b51b44 */
  if ((bRam000000000646e3a4 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b5194c with catch @ 02b51b48
                       catch() { ... } // from try @ 02b51b2c with catch @ 02b51b48 */
                    /* catch() { ... } // from try @ 02b5185c with catch @ 02b51b4c */
    FUN_028c25b8(PTR_DAT_06074a58);
                    /* catch() { ... } // from try @ 02b5183c with catch @ 02b51b5c */
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* catch() { ... } // from try @ 02b51910 with catch @ 02b51b6c
                       catch() { ... } // from try @ 02b51b24 with catch @ 02b51b6c */
    bRam000000000646e3a4 = 1;
  }
  puVar1 = PTR_DAT_06074a58;
                    /* catch() { ... } // from try @ 02b51990 with catch @ 02b51b78
                       catch() { ... } // from try @ 02b51b1c with catch @ 02b51b78 */
  if ((param_2 & 0xff) == 0) {
    iVar9 = (int)param_1[6];
  }
  else {
    if (param_1 == (long *)0x0) {
LAB_02b51cf4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b51cb4 with catch @ 02b51cf4 */
      FUN_028c284c();
    }
    iVar9 = (int)(param_2 >> 0x20);
                    /* catch() { ... } // from try @ 02b51890 with catch @ 02b51b84
                       catch() { ... } // from try @ 02b51b10 with catch @ 02b51b84 */
  }
  iVar7 = 0;
  iVar8 = 0;
  do {
    lVar4 = *param_1;
                    /* try { // try from 02b51ba4 to 02c51ba7 has its CatchHandler @ 02b51cd4 */
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b51be8 to 02c51c0f has its CatchHandler @ 02b51d68 */
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_02b51bec;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02b51bec:
    iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (iVar2 <= iVar8) {
                    /* catch() { ... } // from try @ 02b51c28 with catch @ 02b51ce4 */
      return iVar7;
    }
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
                    /* try { // try from 02b51c10 to 02c51c27 has its CatchHandler @ 02b5159c */
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
          goto LAB_02b51c50;
        }
        uVar5 = uVar5 - 1;
                    /* try { // try from 02b51c28 to 02c51c2b has its CatchHandler @ 02b51ce4 */
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
LAB_02b51c50:
    iVar2 = (*(code *)*puVar3)(param_1,iVar8,puVar3[1]);
    if (iVar9 < iVar2) {
      return iVar7;
    }
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02b51c74 to 02c51c9b has its CatchHandler @ 02b51d68 */
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b51cb4 to 02c51cb7 has its CatchHandler @ 02b51cf4 */
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 5) * 0x10 + 0x138);
          goto LAB_02b51cb8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
                    /* try { // try from 02b51c9c to 02c51cb3 has its CatchHandler @ 02b5159c */
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02b51cb8:
                    /* try { // try from 02b51cc4 to 02c51d53 has its CatchHandler @ 02b51d68 */
    lVar4 = (*(code *)*puVar3)(param_1,iVar8,puVar3[1]);
    if (lVar4 == 0) goto LAB_02b51cf4;
    iVar8 = iVar8 + 1;
                    /* catch() { ... } // from try @ 02b51ba4 with catch @ 02b51cd4 */
    iVar7 = iVar7 + (*(byte *)(lVar4 + 0x20) ^ 1);
  } while( true );
}


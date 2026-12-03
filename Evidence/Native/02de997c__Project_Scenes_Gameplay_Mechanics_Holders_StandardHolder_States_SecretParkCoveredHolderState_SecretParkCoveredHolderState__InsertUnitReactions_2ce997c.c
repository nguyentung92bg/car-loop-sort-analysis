/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$InsertUnitReactions
void _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__InsertUnitReactions (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, DG_Tweening_Sequence_o* sequence, float impactTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02de9eb4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$InsertUnitReactions
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__InsertUnitReactions
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, DG_Tweening_Sequence_o* sequence, float impactTime, const MethodInfo* method); */

long _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__InsertUnitReactions_2ce997c
               (float param_1,undefined1 param_2 [16],undefined4 param_3,undefined4 param_4,
               long param_5,long param_6)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  long *plVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  
  puVar2 = PTR_DAT_06089198;
                    /* try { // try from 02de9998 to 02ee9a4b has its CatchHandler @ 02de9d94 */
  if ((bRam000000000646fa04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06073668);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_060891a0);
    FUN_028c25b8(PTR_DAT_06089198);
    FUN_028c25b8(PTR_DAT_060891a8);
                    /* try { // try from 02de9a58 to 02ee9adf has its CatchHandler @ 02de9d98 */
    FUN_028c25b8(PTR_DAT_060891b0);
    FUN_028c25b8(PTR_DAT_060891b8);
    bRam000000000646fa04 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar9,0);
  if ((*(long *)(param_5 + 0x30) != 0) && (lVar9 != 0)) {
    iVar7 = *(int *)(*(long *)(param_5 + 0x30) + 0x24);
    plVar18 = (long *)(lVar9 + 0x10);
    *plVar18 = 0;
    thunk_FUN_028d9024(plVar18,0);
    if ((*(long *)(param_5 + 0x30) != 0) &&
       (plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                    (*(long *)(param_5 + 0x30),0,0), plVar10 != (long *)0x0)) {
      lVar15 = *plVar10;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
                    /* try { // try from 02de9ae0 to 02ee9ba3 has its CatchHandler @ 02de9184 */
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar11 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_02de9b18;
          }
          uVar16 = uVar16 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar16 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060716a0,0);
LAB_02de9b18:
      plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
      puVar6 = PTR_DAT_060891b0;
      puVar5 = PTR_DAT_060891a8;
      puVar4 = PTR_DAT_060700a0;
      puVar3 = PTR_DAT_0606e130;
      puVar2 = PTR_DAT_0606e0d8;
      fVar1 = _UNK_012b5d68;
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar21 = (float)(iVar7 + -1);
      fVar22 = fVar21 * 0.5;
      do {
        lVar15 = *plVar10;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)puVar3) {
                    /* try { // try from 02de9bbc to 02ee9bc7 has its CatchHandler @ 02de9cd4 */
              puVar11 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
              goto LAB_02de9bc0;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
                    /* try { // try from 02de9ba4 to 02ee9bab has its CatchHandler @ 02de9cd8 */
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02de9bc0:
        uVar16 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if ((uVar16 & 1) == 0) {
          if (plVar10 == (long *)0x0) goto LAB_02de9e1c;
          lVar15 = *plVar10;
          uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                    /* try { // try from 02de9dc8 to 02ee9eab has its CatchHandler @ 02de9184 */
          if (uVar16 == 0) goto LAB_02de9df4;
          piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          goto LAB_02de9ddc;
        }
        lVar15 = *plVar10;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                    /* try { // try from 02de9be0 to 02ee9be7 has its CatchHandler @ 02de9cc8 */
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
                    /* try { // try from 02de9bf8 to 02ee9c03 has its CatchHandler @ 02de9cc4 */
            if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060716a8) {
                    /* try { // try from 02de9c18 to 02ee9c1f has its CatchHandler @ 02de9cb0 */
              puVar11 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
              goto LAB_02de9c24;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060716a8,0);
LAB_02de9c24:
        lVar15 = (*(code *)*puVar11)(plVar10,puVar11[1]);
                    /* try { // try from 02de9c30 to 02ee9c3b has its CatchHandler @ 02de9cac */
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060891b8);
        System_Object___ctor_4ef61b4(lVar12,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02de9c5c to 02ee9c5f has its CatchHandler @ 02de9d90 */
                    /* try { // try from 02de9c60 to 02ee9c63 has its CatchHandler @ 02de9d8c */
        plVar19 = (long *)(lVar12 + 0x10);
        *plVar19 = *(long *)(lVar15 + 0x38);
                    /* try { // try from 02de9c64 to 02ee9c67 has its CatchHandler @ 02de9d74 */
                    /* try { // try from 02de9c68 to 02ee9c6b has its CatchHandler @ 02de9d50 */
        thunk_FUN_028d9024(plVar19);
                    /* try { // try from 02de9c6c to 02ee9c6f has its CatchHandler @ 02de9d48 */
                    /* try { // try from 02de9c70 to 02ee9c73 has its CatchHandler @ 02de9d38 */
        if (*plVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02de9c74 to 02ee9c77 has its CatchHandler @ 02de9d64 */
                    /* try { // try from 02de9c78 to 02ee9c7b has its CatchHandler @ 02de9d60 */
        uVar20 = UnityEngine_Transform__get_localPosition_5873108(*plVar19,0);
                    /* try { // try from 02de9c7c to 02ee9c7f has its CatchHandler @ 02de9d5c */
                    /* try { // try from 02de9c80 to 02ee9c83 has its CatchHandler @ 02de9d58 */
        *(undefined4 *)(lVar12 + 0x18) = uVar20;
        *(float *)(lVar12 + 0x1c) = fVar21;
                    /* try { // try from 02de9c84 to 02ee9c87 has its CatchHandler @ 02de9d28 */
        *(undefined4 *)(lVar12 + 0x20) = param_3;
                    /* try { // try from 02de9c88 to 02ee9c8b has its CatchHandler @ 02de9d80 */
        if (*(long *)(lVar12 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02de9c8c to 02ee9c8f has its CatchHandler @ 02de9d24 */
                    /* try { // try from 02de9c90 to 02ee9c93 has its CatchHandler @ 02de9d98 */
        uVar20 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(lVar12 + 0x10),0);
                    /* try { // try from 02de9c94 to 02ee9c97 has its CatchHandler @ 02de9d18 */
                    /* try { // try from 02de9c98 to 02ee9c9b has its CatchHandler @ 02de9d54 */
        *(undefined4 *)(lVar12 + 0x30) = uVar20;
        *(float *)(lVar12 + 0x34) = fVar21;
                    /* try { // try from 02de9c9c to 02ee9c9f has its CatchHandler @ 02de9d04 */
        *(undefined4 *)(lVar12 + 0x38) = param_3;
        *(undefined4 *)(lVar12 + 0x3c) = param_4;
                    /* try { // try from 02de9ca0 to 02ee9ca3 has its CatchHandler @ 02de9cf0 */
        if (*(long *)(lVar12 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02de9ca4 to 02ee9ca7 has its CatchHandler @ 02de9cd0 */
                    /* try { // try from 02de9ca8 to 02ee9cab has its CatchHandler @ 02de9ccc */
        uVar20 = UnityEngine_Transform__get_localScale_58742e8(*(long *)(lVar12 + 0x10),0);
                    /* catch() { ... } // from try @ 02de9c30 with catch @ 02de9cac
                       try { // try from 02de9cac to 02ee9daf has its CatchHandler @ 02de9184 */
        *(undefined4 *)(lVar12 + 0x24) = uVar20;
        *(float *)(lVar12 + 0x28) = fVar21;
                    /* catch() { ... } // from try @ 02de9c18 with catch @ 02de9cb0 */
        *(undefined4 *)(lVar12 + 0x2c) = param_3;
                    /* catch() { ... } // from try @ 02de9590 with catch @ 02de9cb4 */
                    /* catch() { ... } // from try @ 02de9548 with catch @ 02de9cb8 */
                    /* catch() { ... } // from try @ 02de93ec with catch @ 02de9cbc */
        iVar7 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex_2b65ad4(lVar15,0);
                    /* catch() { ... } // from try @ 02de93c0 with catch @ 02de9cc0 */
                    /* catch() { ... } // from try @ 02de9bf8 with catch @ 02de9cc4 */
                    /* catch() { ... } // from try @ 02de9be0 with catch @ 02de9cc8 */
                    /* catch() { ... } // from try @ 02de9ca8 with catch @ 02de9ccc */
        iVar8 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetTopRowIndex_2b659f8(lVar15,0);
                    /* catch() { ... } // from try @ 02de9ca4 with catch @ 02de9cd0 */
                    /* catch() { ... } // from try @ 02de9bbc with catch @ 02de9cd4 */
                    /* catch() { ... } // from try @ 02de9ba4 with catch @ 02de9cd8 */
                    /* catch() { ... } // from try @ 02de97a4 with catch @ 02de9cdc */
                    /* catch() { ... } // from try @ 02de975c with catch @ 02de9ce0 */
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071a48);
                    /* catch() { ... } // from try @ 02de9970 with catch @ 02de9ce4 */
                    /* catch() { ... } // from try @ 02de9598 with catch @ 02de9ce8 */
                    /* catch() { ... } // from try @ 02de9570 with catch @ 02de9cec */
                    /* catch() { ... } // from try @ 02de9ca0 with catch @ 02de9cf0 */
                    /* catch() { ... } // from try @ 02de9558 with catch @ 02de9cf4 */
        DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar13,lVar12,*(undefined8 *)puVar5,0);
                    /* catch() { ... } // from try @ 02de9518 with catch @ 02de9cf8 */
                    /* catch() { ... } // from try @ 02de9510 with catch @ 02de9cfc */
        fVar21 = 1.0;
                    /* catch() { ... } // from try @ 02de94f0 with catch @ 02de9d00 */
        param_3 = 0x3f000000;
                    /* catch() { ... } // from try @ 02de9c9c with catch @ 02de9d04 */
                    /* catch() { ... } // from try @ 02de94d8 with catch @ 02de9d08 */
                    /* catch() { ... } // from try @ 02de94c4 with catch @ 02de9d0c */
        uVar13 = DG_Tweening_DOVirtual__Float_2d4d750(0,uVar13,0);
                    /* catch() { ... } // from try @ 02de94ac with catch @ 02de9d10 */
                    /* catch() { ... } // from try @ 02de9480 with catch @ 02de9d14 */
                    /* catch() { ... } // from try @ 02de9c94 with catch @ 02de9d18 */
        uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar13,1,*(undefined8 *)puVar4);
                    /* catch() { ... } // from try @ 02de93f0 with catch @ 02de9d1c */
                    /* catch() { ... } // from try @ 02de93c4 with catch @ 02de9d20 */
                    /* catch() { ... } // from try @ 02de9c8c with catch @ 02de9d24 */
                    /* catch() { ... } // from try @ 02de9c84 with catch @ 02de9d28 */
                    /* catch() { ... } // from try @ 02de9344 with catch @ 02de9d2c */
                    /* catch() { ... } // from try @ 02de97ac with catch @ 02de9d30 */
                    /* catch() { ... } // from try @ 02de9784 with catch @ 02de9d34 */
                    /* catch() { ... } // from try @ 02de9c70 with catch @ 02de9d38 */
                    /* catch() { ... } // from try @ 02de976c with catch @ 02de9d3c */
                    /* catch() { ... } // from try @ 02de973c with catch @ 02de9d40 */
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0
                  (ABS((float)(iVar8 + iVar7) * 0.5 - fVar22) * fVar1 + param_1,param_6,uVar13,0);
                    /* catch() { ... } // from try @ 02de9724 with catch @ 02de9d44 */
        lVar15 = *plVar18;
                    /* catch() { ... } // from try @ 02de9c6c with catch @ 02de9d48 */
                    /* catch() { ... } // from try @ 02de9704 with catch @ 02de9d4c */
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02de9c68 with catch @ 02de9d50 */
                    /* catch() { ... } // from try @ 02de94b4 with catch @ 02de9d54
                       catch() { ... } // from try @ 02de9c98 with catch @ 02de9d54 */
                    /* catch() { ... } // from try @ 02de935c with catch @ 02de9d58
                       catch() { ... } // from try @ 02de9c80 with catch @ 02de9d58 */
                    /* catch() { ... } // from try @ 02de9340 with catch @ 02de9d5c
                       catch() { ... } // from try @ 02de9c7c with catch @ 02de9d5c */
                    /* catch() { ... } // from try @ 02de9328 with catch @ 02de9d60
                       catch() { ... } // from try @ 02de9c78 with catch @ 02de9d60 */
        System_Action___ctor_4e298ac(uVar13,lVar12,*(undefined8 *)puVar6,0);
                    /* catch() { ... } // from try @ 02de9314 with catch @ 02de9d64
                       catch() { ... } // from try @ 02de9c74 with catch @ 02de9d64 */
                    /* catch() { ... } // from try @ 02de95b8 with catch @ 02de9d68 */
                    /* catch() { ... } // from try @ 02de9978 with catch @ 02de9d6c */
                    /* catch() { ... } // from try @ 02de9958 with catch @ 02de9d70 */
        plVar19 = (long *)System_Delegate__Combine_4ef94a4(lVar15,uVar13,0);
                    /* catch() { ... } // from try @ 02de9c64 with catch @ 02de9d74 */
                    /* catch() { ... } // from try @ 02de9918 with catch @ 02de9d78 */
        if (plVar19 == (long *)0x0) {
          *plVar18 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 02de9444 with catch @ 02de9d7c */
          lVar15 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02de9380 with catch @ 02de9d80
                       catch() { ... } // from try @ 02de9c88 with catch @ 02de9d80 */
                    /* catch() { ... } // from try @ 02de92e0 with catch @ 02de9d84 */
                    /* catch() { ... } // from try @ 02de97cc with catch @ 02de9d88 */
          if (*plVar19 != lVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar19);
          }
                    /* catch() { ... } // from try @ 02de9944 with catch @ 02de9d8c
                       catch() { ... } // from try @ 02de9c60 with catch @ 02de9d8c */
          *plVar18 = (long)plVar19;
                    /* catch() { ... } // from try @ 02de9924 with catch @ 02de9d90
                       catch() { ... } // from try @ 02de9c5c with catch @ 02de9d90 */
                    /* catch() { ... } // from try @ 02de9998 with catch @ 02de9d94 */
                    /* catch() { ... } // from try @ 02de9428 with catch @ 02de9d98
                       catch() { ... } // from try @ 02de9678 with catch @ 02de9d98
                       catch() { ... } // from try @ 02de988c with catch @ 02de9d98
                       catch() { ... } // from try @ 02de9a58 with catch @ 02de9d98
                       catch() { ... } // from try @ 02de9c90 with catch @ 02de9d98 */
          if (*plVar19 != lVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar19);
          }
        }
        thunk_FUN_028d9024(plVar18,plVar19);
                    /* try { // try from 02de9db0 to 02ee9dc7 has its CatchHandler @ 02de9ebc */
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02de9eac to 02ee9ebb has its CatchHandler @ 02de9ebc */
  FUN_028c284c();
  while( true ) {
    uVar16 = uVar16 - 1;
    piVar17 = piVar17 + 4;
    if (uVar16 == 0) break;
LAB_02de9ddc:
    if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar11 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
      goto LAB_02de9e10;
    }
  }
LAB_02de9df4:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02de9e10:
  (*(code *)*puVar11)(plVar10,puVar11[1]);
LAB_02de9e1c:
  puVar3 = PTR_DAT_060891a0;
  puVar2 = PTR_DAT_06073668;
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar9,*(undefined8 *)puVar3,0);
  uVar14 = *(undefined8 *)puVar2;
  if ((param_6 != 0) && (*(char *)(param_6 + 0xe8) != '\0')) {
    *(undefined8 *)(param_6 + 0x88) = uVar13;
    thunk_FUN_028d9024((undefined8 *)(param_6 + 0x88),uVar13,uVar14);
  }
  return param_6;
}


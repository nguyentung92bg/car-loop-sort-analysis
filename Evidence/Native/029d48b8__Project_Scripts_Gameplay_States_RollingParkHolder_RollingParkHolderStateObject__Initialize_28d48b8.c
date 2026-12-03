/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d5274) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__Initialize_28d48b8
               (undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4,long param_5,
               long *param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  float fVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  puVar8 = PTR_DAT_060719e8;
  puVar7 = PTR_DAT_060719e0;
  puVar6 = PTR_DAT_060719d8;
  puVar5 = PTR_DAT_060719d0;
  if ((bRam000000000646d615 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060719f0);
    FUN_028c25b8(PTR_DAT_060719e8);
    FUN_028c25b8(PTR_DAT_060719d8);
    FUN_028c25b8(PTR_DAT_060719e0);
    FUN_028c25b8(PTR_DAT_060719d0);
    FUN_028c25b8(PTR_DAT_06071858);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d615 = 1;
  }
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_5,param_6,param_7);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar6);
  *(undefined8 *)(param_5 + 0x70) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_5 + 0x70),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_List_ValueTuple_object__object_____ctor_350f018
            (uVar9,*(undefined8 *)puVar8);
  *(undefined8 *)(param_5 + 0x78) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_5 + 0x78),uVar9);
  if (*(long *)(param_5 + 0x58) != 0) {
    uVar15 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(param_5 + 0x58),0);
    *(undefined4 *)(param_5 + 0x8c) = uVar15;
    *(float *)(param_5 + 0x90) = param_2;
    *(float *)(param_5 + 0x94) = param_3;
    *(undefined4 *)(param_5 + 0x98) = param_4;
    if (*(long *)(param_5 + 0x50) != 0) {
      uVar15 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_5 + 0x50),0);
      *(undefined4 *)(param_5 + 0x9c) = uVar15;
      *(float *)(param_5 + 0xa0) = param_2;
      *(float *)(param_5 + 0xa4) = param_3;
      if (*(long *)(param_5 + 0x50) != 0) {
        uVar15 = UnityEngine_Transform__get_localRotation_5873f04(*(long *)(param_5 + 0x50),0);
        *(undefined4 *)(param_5 + 0xa8) = uVar15;
        *(float *)(param_5 + 0xac) = param_2;
        *(float *)(param_5 + 0xb0) = param_3;
        *(undefined4 *)(param_5 + 0xb4) = param_4;
        if (*(long *)(param_5 + 0x50) != 0) {
          uVar15 = UnityEngine_Transform__get_localScale_58742e8(*(long *)(param_5 + 0x50),0);
          *(undefined4 *)(param_5 + 0xb8) = uVar15;
          *(float *)(param_5 + 0xbc) = param_2;
          *(float *)(param_5 + 0xc0) = param_3;
          if ((*(long *)(param_5 + 0x60) != 0) &&
             (lVar10 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x60),0),
             lVar10 != 0)) {
            uVar15 = UnityEngine_Transform__get_localPosition_5873108(lVar10,0);
            *(undefined4 *)(param_5 + 0xc4) = uVar15;
            *(float *)(param_5 + 200) = param_2;
            *(float *)(param_5 + 0xcc) = param_3;
            if (*(long *)(param_5 + 0x60) != 0) {
              uVar15 = UnityEngine_SpriteRenderer__get_size_5875c3c(*(long *)(param_5 + 0x60),0);
              *(undefined4 *)(param_5 + 0xd0) = uVar15;
              *(float *)(param_5 + 0xd4) = param_2;
              if (*(long *)(param_5 + 0x60) != 0) {
                uVar15 = UnityEngine_SpriteRenderer__get_color_5875d58(*(long *)(param_5 + 0x60),0);
                *(undefined4 *)(param_5 + 0xd8) = uVar15;
                *(float *)(param_5 + 0xdc) = param_2;
                *(float *)(param_5 + 0xe0) = param_3;
                *(undefined4 *)(param_5 + 0xe4) = param_4;
                if (*(long *)(param_5 + 0x60) != 0) {
                  fVar22 = *(float *)(param_5 + 0xd4);
                  lVar10 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x60),0)
                  ;
                  if (lVar10 != 0) {
                    UnityEngine_Transform__get_localScale_58742e8(lVar10,0);
                    *(float *)(param_5 + 0xe8) = fVar22 * param_2;
                    uVar15 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                                       (param_5);
                    *(undefined4 *)(param_5 + 0xec) = uVar15;
                    if ((*(long *)(param_5 + 0x68) != 0) &&
                       (lVar10 = UnityEngine_Component__get_transform_58657bc
                                           (*(long *)(param_5 + 0x68),0), lVar10 != 0)) {
                      uVar15 = UnityEngine_Transform__get_localScale_58742e8(lVar10,0);
                      *(undefined4 *)(param_5 + 0xf0) = uVar15;
                      *(float *)(param_5 + 0xf4) = param_2;
                      *(float *)(param_5 + 0xf8) = param_3;
                      if (*(long *)(param_5 + 0x68) != 0) {
                        uVar15 = UnityEngine_SpriteRenderer__get_color_5875d58
                                           (*(long *)(param_5 + 0x68),0);
                        *(undefined4 *)(param_5 + 0xfc) = uVar15;
                        *(float *)(param_5 + 0x100) = param_2;
                        *(float *)(param_5 + 0x104) = param_3;
                        *(undefined4 *)(param_5 + 0x108) = param_4;
                        if (param_6 != (long *)0x0) {
                          bVar3 = *(byte *)(*(long *)PTR_DAT_06071858 + 0x130);
                          if ((*(byte *)(*param_6 + 0x130) < bVar3) ||
                             (*(long *)(*(long *)(*param_6 + 200) + (ulong)bVar3 * 8 + -8) !=
                              *(long *)PTR_DAT_06071858)) {
                    /* WARNING: Subroutine does not return */
                            FUN_028c2bcc(param_6);
                          }
                          lVar14 = param_6[6];
                          lVar10 = UnityEngine_Component__get_transform_58657bc(param_5,0);
                          if ((lVar14 != 0) &&
                             (uVar9 = UnityEngine_Component__get_transform_58657bc(lVar14,0),
                             lVar10 != 0)) {
                            UnityEngine_Transform__SetParent_58745ac(lVar10,uVar9,0);
                            if (*(long *)(lVar14 + 0x30) != 0) {
                              uVar9 = System_Collections_Generic_List_object___GetRange_35b4460
                                                (*(long *)(lVar14 + 0x30),0,
                                                 *(undefined4 *)(lVar14 + 0x20),
                                                 *(undefined8 *)PTR_DAT_060719f0);
                              fVar22 = (float)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                                                        (uVar9,0);
                              if (cRam000000000646d651 == '\0') {
                                FUN_028c25b8(PTR_DAT_0606f198);
                                cRam000000000646d651 = '\x01';
                              }
                              puVar5 = PTR_DAT_0606f198;
                              lVar10 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                              fVar25 = *(float *)(lVar10 + 0x54);
                              fVar26 = *(float *)(lVar10 + 0x58);
                              fVar28 = *(float *)(lVar10 + 0x5c);
                              lVar10 = UnityEngine_Component__get_transform_58657bc(param_5,0);
                              if (*(long *)(lVar14 + 0x28) != 0) {
                                fVar26 = fVar26 * 1.375;
                                uVar21 = (ulong)(uint)fVar26;
                                uVar19 = (ulong)(uint)(param_3 + fVar28 * 1.375);
                                uVar11 = (ulong)(uint)(param_2 + fVar26);
                                uVar9 = UnityEngine_Transform__TransformPoint_5875334
                                                  (fVar22 + fVar25 * 1.375,uVar11,uVar19,
                                                   *(long *)(lVar14 + 0x28),0);
                                if ((*(long *)(lVar14 + 0x28) != 0) &&
                                   (uVar18 = uVar11, uVar20 = uVar19,
                                   uVar16 = UnityEngine_Transform__get_rotation_5873df8
                                                      (*(long *)(lVar14 + 0x28),0), lVar10 != 0)) {
                                  UnityEngine_Transform__SetPositionAndRotation_587473c
                                            (uVar9,uVar11,uVar19,uVar16,uVar18,uVar20,uVar21,lVar10,
                                             0);
                                  lVar10 = UnityEngine_Component__get_transform_58657bc(param_5,0);
                                  puVar6 = PTR_DAT_06070f10;
                                  if (lVar10 != 0) {
                                    uVar9 = UnityEngine_Transform__get_localPosition_5873108
                                                      (lVar10,0);
                                    if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
                                      uVar11 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                                                         (**(long **)(*(long *)puVar6 + 0xb8),0);
                                      uVar15 = 0x3f000000;
                                      if ((uVar11 & 1) == 0) {
                                        uVar15 = _UNK_012b5aa4;
                                      }
                                      lVar10 = UnityEngine_Component__get_transform_58657bc
                                                         (param_5,0);
                                      if (lVar10 != 0) {
                                        UnityEngine_Transform__set_localPosition_5873194
                                                  (uVar9,uVar15,uVar19,lVar10,0);
                                        lVar10 = UnityEngine_Component__get_transform_58657bc
                                                           (param_5,0);
                                        if (cRam000000000646d551 == '\0') {
                                          FUN_028c25b8(PTR_DAT_0606f198);
                                          cRam000000000646d551 = '\x01';
                                        }
                                        if (lVar10 != 0) {
                                          lVar12 = *(long *)(*(long *)puVar5 + 0xb8);
                                          UnityEngine_Transform__set_localScale_5874388
                                                    (*(undefined4 *)(lVar12 + 0xc),
                                                     *(undefined4 *)(lVar12 + 0x10),
                                                     *(undefined4 *)(lVar12 + 0x14),lVar10,0);
                                          iVar2 = (int)param_6[7];
                                          iVar13 = *(int *)(lVar14 + 0x24);
                                          if (iVar2 <= *(int *)(lVar14 + 0x24)) {
                                            iVar13 = iVar2;
                                          }
                                          iVar1 = 0;
                                          if (-1 < iVar2) {
                                            iVar1 = iVar13;
                                          }
                                          *(int *)(param_5 + 0x88) = iVar1;
                                          _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateSegments_28d4dd4
                                                    (param_5);
                                          if ((bRam000000000646d617 & 1) == 0) {
                                            FUN_028c25b8(PTR_DAT_06071a00);
                                            bRam000000000646d617 = 1;
                                          }
                                          if (*(long *)(param_5 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_028c284c();
                                          }
                                          uVar4 = *(int *)(param_5 + 0x88) - 1;
                                          uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                                          _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ReleaseSegments_28d4fb4
                                                    (param_5,uVar4,
                                                     *(int *)(*(long *)(param_5 + 0x70) + 0x18) -
                                                     uVar4);
                                          if ((bRam000000000646d619 & 1) == 0) {
                                            FUN_028c25b8(PTR_DAT_06071a00);
                                            FUN_028c25b8(PTR_DAT_06071a10);
                                            bRam000000000646d619 = 1;
                                          }
                                          puVar6 = PTR_DAT_06071a10;
                                          puVar5 = PTR_DAT_0606f198;
                                          lVar10 = *(long *)(param_5 + 0x70);
                                          if (lVar10 != 0) {
                                            iVar13 = 0;
                                            while (iVar13 < *(int *)(lVar10 + 0x18)) {
                                              lVar10 = 
                                                  System_Collections_Generic_List_object___get_Item_35b3520
                                                            (lVar10,iVar13,*(undefined8 *)puVar6);
                                              if ((lVar10 == 0) ||
                                                 (lVar10 = 
                                                  UnityEngine_Component__get_transform_58657bc
                                                            (lVar10,0), lVar10 == 0))
                                              goto LAB_029d5214;
                                              UnityEngine_Transform__set_localPosition_5873194
                                                        (0,0,(float)iVar13 * 2.75,lVar10,0);
                                              if (cRam000000000646d551 == '\0') {
                                                FUN_028c25b8(puVar5);
                                                cRam000000000646d551 = '\x01';
                                              }
                                              lVar14 = *(long *)(*(long *)puVar5 + 0xb8);
                                              UnityEngine_Transform__set_localScale_5874388
                                                        (*(undefined4 *)(lVar14 + 0xc),
                                                         *(undefined4 *)(lVar14 + 0x10),
                                                         *(undefined4 *)(lVar14 + 0x14),lVar10,0);
                                              lVar10 = *(long *)(param_5 + 0x70);
                                              iVar13 = iVar13 + 1;
                                              if (lVar10 == 0) goto LAB_029d5214;
                                            }
                                            if (*(long *)(param_5 + 0x48) != 0) {
                                              iVar13 = *(int *)(param_5 + 0x88);
                                              lVar10 = UnityEngine_Component__get_gameObject_58657f8
                                                                 (*(long *)(param_5 + 0x48),0);
                                              if (lVar10 != 0) {
                                                UnityEngine_GameObject__SetActive_5868b78
                                                          (lVar10,~(iVar13 - 1U) >> 0x1f,0);
                                                if (*(long *)(param_5 + 0x48) != 0) {
                                                  UnityEngine_Transform__get_localPosition_5873108
                                                            (*(long *)(param_5 + 0x48),0);
                                                  if (*(long *)(param_5 + 0x48) != 0) {
                                                    UnityEngine_Transform__set_localPosition_5873194
                                                              (*(long *)(param_5 + 0x48),0);
                                                    lVar10 = *(long *)(param_5 + 0x48);
                                                    if (cRam000000000646d551 == '\0') {
                                                      FUN_028c25b8(PTR_DAT_0606f198);
                                                      cRam000000000646d551 = '\x01';
                                                    }
                                                    if (lVar10 != 0) {
                                                      lVar14 = *(long *)(*(long *)puVar5 + 0xb8);
                                                      UnityEngine_Transform__set_localScale_5874388
                                                                (*(undefined4 *)(lVar14 + 0xc),
                                                                 *(undefined4 *)(lVar14 + 0x10),
                                                                 *(undefined4 *)(lVar14 + 0x14),
                                                                 lVar10,0);
                                                      if ((*(long *)(param_5 + 0x48) != 0) &&
                                                         (lVar10 = 
                                                  UnityEngine_Component__get_gameObject_58657f8
                                                            (*(long *)(param_5 + 0x48),0),
                                                  lVar10 != 0)) {
                                                    uVar11 = 
                                                  UnityEngine_GameObject__get_activeSelf_5868bbc
                                                            (lVar10,0);
                                                  fVar22 = 0.0;
                                                  if ((uVar11 & 1) != 0) {
                                                    fVar22 = (float)
                                                  _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                                                            (param_5);
                                                  }
                                                  fVar26 = fVar22 / 2.75;
                                                  if (fVar22 / 2.75 < 0.0) {
                                                    fVar26 = 0.0;
                                                  }
                                                  if (*(long *)(param_5 + 0x60) != 0) {
                                                    uVar15 = *(undefined4 *)(param_5 + 0xd8);
                                                    fVar28 = *(float *)(param_5 + 0xdc);
                                                    uVar23 = *(undefined4 *)(param_5 + 0xe0);
                                                    fVar27 = *(float *)(param_5 + 0xe4);
                                                    fVar22 = fVar22 - *(float *)(param_5 + 0xec);
                                                    fVar25 = *(float *)(param_5 + 0xe8) + fVar22;
                                                    if (fVar25 <= 0.0) {
                                                      fVar25 = 0.0;
                                                    }
                                                    UnityEngine_SpriteRenderer__set_size_5875ccc
                                                              (*(undefined4 *)(param_5 + 0xd0),
                                                               (fVar25 / *(float *)(param_5 + 0xe8))
                                                               * *(float *)(param_5 + 0xd4),
                                                               *(long *)(param_5 + 0x60),0);
                                                    if (*(long *)(param_5 + 0x60) != 0) {
                                                      lVar10 = 
                                                  UnityEngine_Component__get_transform_58657bc
                                                            (*(long *)(param_5 + 0x60),0);
                                                  uVar9 = *(undefined8 *)(param_5 + 0xc4);
                                                  fVar25 = *(float *)(param_5 + 0xcc);
                                                  if (cRam000000000646d329 == '\0') {
                                                    FUN_028c25b8(PTR_DAT_0606f198);
                                                    cRam000000000646d329 = '\x01';
                                                  }
                                                  if (lVar10 != 0) {
                                                    fVar22 = fVar22 * 0.5;
                                                    uVar16 = *(undefined8 *)
                                                              (*(long *)(*(long *)PTR_DAT_0606f198 +
                                                                        0xb8) + 0x48);
                                                    fVar17 = (float)((ulong)uVar9 >> 0x20) +
                                                             (float)((ulong)uVar16 >> 0x20) * fVar22
                                                    ;
                                                    UnityEngine_Transform__set_localPosition_5873194
                                                              (CONCAT44(fVar17,(float)uVar9 +
                                                                               (float)uVar16 *
                                                                               fVar22),fVar17,
                                                               fVar25 + fVar22 * *(float *)(*(long *
                                                  )(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x50),lVar10
                                                  ,0);
                                                  if (*(long *)(param_5 + 0x60) != 0) {
                                                    fVar27 = fVar27 * fVar26;
                                                    UnityEngine_SpriteRenderer__set_color_5875df4
                                                              (uVar15,fVar28,uVar23,fVar27,
                                                               *(long *)(param_5 + 0x60),0);
                                                    if (*(long *)(param_5 + 0x60) != 0) {
                                                      UnityEngine_Renderer__set_enabled_5842d98
                                                                (*(long *)(param_5 + 0x60),
                                                                 0.0 < fVar27,0);
                                                      if (*(long *)(param_5 + 0x50) != 0) {
                                                                                                                
                                                  UnityEngine_Transform__get_localPosition_5873108
                                                            (*(long *)(param_5 + 0x50),0);
                                                  if (*(long *)(param_5 + 0x50) != 0) {
                                                    fVar26 = (fVar28 - *(float *)(param_5 + 0xa0)) /
                                                             0.75;
                                                    fVar22 = fVar26;
                                                    if (1.0 < fVar26) {
                                                      fVar22 = 1.0;
                                                    }
                                                    fVar25 = (float)
                                                  UnityEngine_Transform__get_localScale_58742e8
                                                            (*(long *)(param_5 + 0x50),0);
                                                  fVar22 = 1.0 - fVar22;
                                                  if (fVar26 < 0.0) {
                                                    fVar22 = 1.0;
                                                  }
                                                  if (*(long *)(param_5 + 0x68) != 0) {
                                                    fVar26 = *(float *)(param_5 + 0xb8);
                                                    uVar15 = *(undefined4 *)(param_5 + 0xfc);
                                                    uVar23 = *(undefined4 *)(param_5 + 0x100);
                                                    uVar24 = *(undefined4 *)(param_5 + 0x104);
                                                    fVar28 = *(float *)(param_5 + 0x108);
                                                    lVar10 = 
                                                  UnityEngine_Component__get_transform_58657bc
                                                            (*(long *)(param_5 + 0x68),0);
                                                  if (lVar10 != 0) {
                                                    fVar25 = fVar25 / fVar26;
                                                    UnityEngine_Transform__set_localScale_5874388
                                                              (fVar25 * *(float *)(param_5 + 0xf0),
                                                               fVar25 * *(float *)(param_5 + 0xf4),
                                                               fVar25 * *(float *)(param_5 + 0xf8),
                                                               lVar10,0);
                                                    if (*(long *)(param_5 + 0x68) != 0) {
                                                      fVar22 = fVar22 * fVar28;
                                                      UnityEngine_SpriteRenderer__set_color_5875df4
                                                                (uVar15,uVar23,uVar24,fVar22,
                                                                 *(long *)(param_5 + 0x68),0);
                                                      lVar10 = *(long *)(param_5 + 0x68);
                                                      if (lVar10 != 0) {
                                                        if (pcRam000000000647f858 == (code *)0x0) {
                                                          pcRam000000000647f858 =
                                                               (code *)FUN_028c257c(&UNK_012988e5);
                                                        }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                        (*pcRam000000000647f858)
                                                                  (lVar10,0.0 < fVar25 &&
                                                                          0.0 < fVar22);
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                    /* WARNING: Subroutine does not return */
                                                  FUN_028c284c();
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_029d5214:
                    /* WARNING: Subroutine does not return */
                                          FUN_028c284c();
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


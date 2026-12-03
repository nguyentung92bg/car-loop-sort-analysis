/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$MigrateConfig
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__MigrateConfig (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$MigrateConfig
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__MigrateConfig
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* oldConfig, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__MigrateConfig_2b309a4
               (long *param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
                    /* try { // try from 02c309b4 to 02d309bf has its CatchHandler @ 02c30dcc */
                    /* try { // try from 02c309d0 to 02d30a57 has its CatchHandler @ 02c30e38 */
  if ((bRam000000000646eb07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e748);
    FUN_028c25b8(PTR_DAT_0607e850);
    FUN_028c25b8(PTR_DAT_0607e858);
    FUN_028c25b8(PTR_DAT_0607e860);
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e868);
    FUN_028c25b8(PTR_DAT_0607e870);
    FUN_028c25b8(PTR_DAT_0607e878);
                    /* try { // try from 02c30a60 to 02d30a67 has its CatchHandler @ 02c30dc4 */
    FUN_028c25b8(PTR_DAT_0607da68);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02c30a84 to 02d30a87 has its CatchHandler @ 02c30d6c */
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02c30a8c to 02d30a97 has its CatchHandler @ 02c30dc0 */
    FUN_028c25b8(PTR_DAT_0607e880);
    FUN_028c25b8(PTR_DAT_06074250);
    FUN_028c25b8(PTR_DAT_0607e888);
                    /* try { // try from 02c30aac to 02d30b5f has its CatchHandler @ 02c30e08 */
    FUN_028c25b8(PTR_DAT_0607e890);
    bRam000000000646eb07 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (param_1[4] != 0) {
    iVar1 = *(int *)(param_1[4] + 0x50);
    iVar9 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    if (param_2 != (long *)0x0) {
      lVar15 = *param_2;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607e868) {
            puVar11 = (undefined8 *)(lVar15 + (long)(*piVar17 + 3) * 0x10 + 0x138);
            goto LAB_02c30b4c;
          }
          uVar16 = uVar16 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar16 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607e868,3);
LAB_02c30b4c:
      puVar19 = (undefined8 *)PTR_DAT_0607e838;
      iVar10 = (*(code *)*puVar11)(param_2,puVar11[1]);
      if (iVar9 < iVar10) {
        bVar2 = false;
      }
      else {
                    /* try { // try from 02c30b70 to 02d30bf7 has its CatchHandler @ 02c30e38 */
        uVar16 = (**(code **)(*param_1 + 0x298))(param_1,*(undefined8 *)(*param_1 + 0x2a0));
        iVar9 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
        bVar2 = (uVar16 & 0xff) != 0 && iVar9 <= (int)(uVar16 >> 0x20);
      }
      lVar15 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*puVar19);
      puVar8 = PTR_DAT_0607e890;
      puVar7 = PTR_DAT_0607e888;
      puVar6 = PTR_DAT_0607e880;
      puVar5 = PTR_DAT_0607e870;
      puVar4 = PTR_DAT_0607e858;
      if (lVar15 != 0) {
        iVar9 = 0;
                    /* try { // try from 02c30bfc to 02d30c0b has its CatchHandler @ 02c30e34 */
        while (*(long *)(lVar15 + 0x48) != 0) {
          if (*(int *)(*(long *)(lVar15 + 0x48) + 0x18) <= iVar9) {
LAB_02c30ef8:
            lVar15 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (param_1,*puVar19);
            if (lVar15 != 0) {
              *(long *)(lVar15 + 0x58) = param_2[0xb];
              thunk_FUN_028d9024();
              if ((param_1[5] != 0) &&
                 (lVar15 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section_2b2f7b8
                                     (), lVar15 != 0)) {
                _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__RefreshIfVisible_2b3e304
                          (lVar15,0);
              }
              return;
            }
            break;
          }
                    /* try { // try from 02c30c10 to 02d30c13 has its CatchHandler @ 02c30dec */
          if (param_2[9] == 0) break;
                    /* try { // try from 02c30c1c to 02d30c23 has its CatchHandler @ 02c30de8 */
          if (*(int *)(param_2[9] + 0x18) <= iVar9) goto LAB_02c30ef8;
                    /* try { // try from 02c30c24 to 02d30c87 has its CatchHandler @ 02c2ff4c */
          lVar15 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (param_1,*puVar19);
          puVar3 = PTR_DAT_0607da70;
          if ((lVar15 == 0) || (*(long *)(lVar15 + 0x48) == 0)) break;
          lVar15 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar15 + 0x48),iVar9,*(undefined8 *)PTR_DAT_0607da70);
          if ((param_2[9] == 0) ||
             ((lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (param_2[9],iVar9,*(undefined8 *)puVar3), lVar12 == 0 ||
              (*(long *)(lVar12 + 0x18) == 0)))) break;
                    /* try { // try from 02c30c88 to 02d30c8f has its CatchHandler @ 02c30d4c */
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,*(long *)(lVar12 + 0x18),*(undefined8 *)PTR_DAT_0607e878);
          uStack_80 = CONCAT44(uStack_94,uStack_98);
          uStack_78 = uStack_90;
                    /* try { // try from 02c30ca0 to 02d30cab has its CatchHandler @ 02c30d48 */
          lStack_70 = lStack_88;
          while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                    (&uStack_80,*(undefined8 *)puVar4), (uVar16 & 1) != 0) {
            lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
                    /* try { // try from 02c30cc4 to 02d30ccb has its CatchHandler @ 02c30d34 */
            System_Object___ctor_4ef61b4(lVar13,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            plVar18 = (long *)(lVar13 + 0x10);
            *plVar18 = lStack_70;
                    /* try { // try from 02c30cdc to 02d30ce7 has its CatchHandler @ 02c30d30 */
            thunk_FUN_028d9024(plVar18);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar20 = *(long *)(lVar15 + 0x18);
                    /* try { // try from 02c30cec to 02d30cef has its CatchHandler @ 02c30dfc */
            uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02c30cf0 to 02d30cf3 has its CatchHandler @ 02c30e10 */
                    /* try { // try from 02c30cf4 to 02d30cf7 has its CatchHandler @ 02c30e28 */
                    /* try { // try from 02c30cf8 to 02d30cfb has its CatchHandler @ 02c30e24 */
                    /* try { // try from 02c30cfc to 02d30cff has its CatchHandler @ 02c30e1c */
                    /* try { // try from 02c30d00 to 02d30d03 has its CatchHandler @ 02c30df0 */
            System_Predicate_object____ctor_3873ed0(uVar14,lVar13,*(undefined8 *)puVar7,0);
                    /* try { // try from 02c30d04 to 02d30d07 has its CatchHandler @ 02c30e34 */
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02c30d08 to 02d30d0b has its CatchHandler @ 02c30de0 */
                    /* try { // try from 02c30d0c to 02d30d0f has its CatchHandler @ 02c30dd8 */
                    /* try { // try from 02c30d10 to 02d30d13 has its CatchHandler @ 02c30dc8 */
                    /* try { // try from 02c30d14 to 02d30d17 has its CatchHandler @ 02c30dbc */
            lVar13 = System_Collections_Generic_List_object___Find_35b3e58
                               (lVar20,uVar14,*(undefined8 *)puVar5);
                    /* try { // try from 02c30d18 to 02d30d1b has its CatchHandler @ 02c30dac */
                    /* try { // try from 02c30d1c to 02d30d1f has its CatchHandler @ 02c30df4 */
            if (lVar13 != 0) {
                    /* try { // try from 02c30d20 to 02d30d23 has its CatchHandler @ 02c30db4 */
                    /* try { // try from 02c30d24 to 02d30d27 has its CatchHandler @ 02c30db0 */
              if (*plVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
                    /* try { // try from 02c30d28 to 02d30d2b has its CatchHandler @ 02c30d54 */
                    /* try { // try from 02c30d2c to 02d30d2f has its CatchHandler @ 02c30d7c */
              uStack_98 = *(undefined4 *)(*plVar18 + 0x28);
                    /* catch() { ... } // from try @ 02c30cdc with catch @ 02c30d30
                       try { // try from 02c30d30 to 02d30e4f has its CatchHandler @ 02c2ff4c */
                    /* catch() { ... } // from try @ 02c30cc4 with catch @ 02c30d34 */
                    /* catch() { ... } // from try @ 02c30994 with catch @ 02c30d38 */
                    /* catch() { ... } // from try @ 02c3097c with catch @ 02c30d3c */
                    /* catch() { ... } // from try @ 02c307a4 with catch @ 02c30d40 */
              uVar14 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,&uStack_98);
                    /* catch() { ... } // from try @ 02c305a4 with catch @ 02c30d44 */
                    /* catch() { ... } // from try @ 02c30ca0 with catch @ 02c30d48 */
                    /* catch() { ... } // from try @ 02c30c88 with catch @ 02c30d4c */
                    /* catch() { ... } // from try @ 02c305cc with catch @ 02c30d50 */
                    /* catch() { ... } // from try @ 02c30d28 with catch @ 02c30d54 */
                    /* catch() { ... } // from try @ 02c30104 with catch @ 02c30d58 */
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c3095c with catch @ 02c30d5c */
                FUN_028c272c();
              }
                    /* catch() { ... } // from try @ 02c30944 with catch @ 02c30d60 */
                    /* catch() { ... } // from try @ 02c30704 with catch @ 02c30d64 */
                    /* catch() { ... } // from try @ 02c306ec with catch @ 02c30d68 */
                    /* catch() { ... } // from try @ 02c30a84 with catch @ 02c30d6c */
                    /* catch() { ... } // from try @ 02c30610 with catch @ 02c30d70 */
                    /* catch() { ... } // from try @ 02c307ac with catch @ 02c30d74 */
              uVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                 (uVar14,2,*(undefined8 *)PTR_DAT_06074230);
                    /* catch() { ... } // from try @ 02c30774 with catch @ 02c30d78 */
              if ((uVar16 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c305c0 with catch @ 02c30d7c
                       catch() { ... } // from try @ 02c30d2c with catch @ 02c30d7c */
                    /* catch() { ... } // from try @ 02c305a8 with catch @ 02c30d80 */
                if (*plVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                    /* catch() { ... } // from try @ 02c30588 with catch @ 02c30d84 */
                    /* catch() { ... } // from try @ 02c30580 with catch @ 02c30d88 */
                *(undefined8 *)(*plVar18 + 0x20) = *(undefined8 *)(lVar13 + 0x20);
                    /* catch() { ... } // from try @ 02c30578 with catch @ 02c30d8c */
                thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02c30570 with catch @ 02c30d90 */
              }
            }
          }
                    /* catch() { ... } // from try @ 02c30564 with catch @ 02c30d94 */
                    /* catch() { ... } // from try @ 02c30558 with catch @ 02c30d98 */
                    /* catch() { ... } // from try @ 02c30540 with catch @ 02c30d9c */
                    /* catch() { ... } // from try @ 02c3010c with catch @ 02c30da0 */
                    /* catch() { ... } // from try @ 02c300e0 with catch @ 02c30da4 */
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_0607e850);
          puVar19 = (undefined8 *)PTR_DAT_0607e838;
                    /* catch() { ... } // from try @ 02c300d4 with catch @ 02c30da8 */
                    /* catch() { ... } // from try @ 02c30d18 with catch @ 02c30dac */
                    /* catch() { ... } // from try @ 02c30754 with catch @ 02c30db0
                       catch() { ... } // from try @ 02c30d24 with catch @ 02c30db0 */
          if (lVar15 == 0) break;
                    /* catch() { ... } // from try @ 02c3054c with catch @ 02c30db4
                       catch() { ... } // from try @ 02c30d20 with catch @ 02c30db4 */
                    /* catch() { ... } // from try @ 02c30524 with catch @ 02c30db8 */
                    /* catch() { ... } // from try @ 02c30d14 with catch @ 02c30dbc */
                    /* catch() { ... } // from try @ 02c30a8c with catch @ 02c30dc0 */
          *(undefined8 *)(lVar15 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
                    /* catch() { ... } // from try @ 02c30a60 with catch @ 02c30dc4 */
          thunk_FUN_028d9024((long *)(lVar15 + 0x18));
                    /* catch() { ... } // from try @ 02c30d10 with catch @ 02c30dc8 */
                    /* catch() { ... } // from try @ 02c307cc with catch @ 02c30dcc
                       catch() { ... } // from try @ 02c309b4 with catch @ 02c30dcc */
                    /* catch() { ... } // from try @ 02c30618 with catch @ 02c30dd0 */
          *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
                    /* catch() { ... } // from try @ 02c305ec with catch @ 02c30dd4 */
                    /* catch() { ... } // from try @ 02c30d0c with catch @ 02c30dd8 */
          if (param_2[9] == 0) break;
                    /* catch() { ... } // from try @ 02c3027c with catch @ 02c30ddc */
                    /* catch() { ... } // from try @ 02c30d08 with catch @ 02c30de0 */
                    /* catch() { ... } // from try @ 02c3012c with catch @ 02c30de4 */
                    /* catch() { ... } // from try @ 02c30c1c with catch @ 02c30de8 */
                    /* catch() { ... } // from try @ 02c30c10 with catch @ 02c30dec */
                    /* catch() { ... } // from try @ 02c30d00 with catch @ 02c30df0 */
                    /* catch() { ... } // from try @ 02c30530 with catch @ 02c30df4
                       catch() { ... } // from try @ 02c30d1c with catch @ 02c30df4 */
                    /* catch() { ... } // from try @ 02c304e0 with catch @ 02c30df8 */
                    /* catch() { ... } // from try @ 02c30cec with catch @ 02c30dfc */
                    /* catch() { ... } // from try @ 02c30450 with catch @ 02c30e00 */
                    /* catch() { ... } // from try @ 02c302b4 with catch @ 02c30e04 */
                    /* catch() { ... } // from try @ 02c30aac with catch @ 02c30e08 */
                    /* catch() { ... } // from try @ 02c30638 with catch @ 02c30e0c
                       catch() { ... } // from try @ 02c30874 with catch @ 02c30e0c */
          if ((iVar9 < iVar1) || ((bool)(bVar2 & iVar9 == *(int *)(param_2[9] + 0x18) + -1))) {
                    /* catch() { ... } // from try @ 02c304ac with catch @ 02c30e10
                       catch() { ... } // from try @ 02c30cf0 with catch @ 02c30e10 */
                    /* catch() { ... } // from try @ 02c302fc with catch @ 02c30e14 */
                    /* catch() { ... } // from try @ 02c303c4 with catch @ 02c30e18 */
                    /* catch() { ... } // from try @ 02c30924 with catch @ 02c30e1c
                       catch() { ... } // from try @ 02c30cfc with catch @ 02c30e1c */
            *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar12 + 0x20);
                    /* catch() { ... } // from try @ 02c304ec with catch @ 02c30e20 */
            thunk_FUN_028d9024();
          }
                    /* catch() { ... } // from try @ 02c304d8 with catch @ 02c30e24
                       catch() { ... } // from try @ 02c30cf8 with catch @ 02c30e24 */
                    /* catch() { ... } // from try @ 02c304bc with catch @ 02c30e28
                       catch() { ... } // from try @ 02c30cf4 with catch @ 02c30e28 */
                    /* catch() { ... } // from try @ 02c30474 with catch @ 02c30e2c */
                    /* catch() { ... } // from try @ 02c3045c with catch @ 02c30e30 */
          if (iVar9 <= iVar1) {
                    /* catch() { ... } // from try @ 02c30bfc with catch @ 02c30e34
                       catch() { ... } // from try @ 02c30d04 with catch @ 02c30e34 */
                    /* catch() { ... } // from try @ 02c301f0 with catch @ 02c30e38
                       catch() { ... } // from try @ 02c30728 with catch @ 02c30e38
                       catch() { ... } // from try @ 02c30890 with catch @ 02c30e38
                       catch() { ... } // from try @ 02c309d0 with catch @ 02c30e38
                       catch() { ... } // from try @ 02c30b70 with catch @ 02c30e38 */
            *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(lVar12 + 0x28);
            thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x28));
          }
                    /* try { // try from 02c30e50 to 02d30e67 has its CatchHandler @ 02c30ed0 */
          iVar9 = iVar9 + 1;
          lVar15 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (param_1,*puVar19);
          if (lVar15 == 0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


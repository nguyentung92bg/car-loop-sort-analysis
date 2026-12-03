/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyInitialLineScales
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialLineScales (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyInitialLineScales
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialLineScales
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialLineScales_2ceac80
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 aauStack_50 [2] [16];
  
  uVar5 = _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetActiveLineCount_2ceb390
                    ();
  lVar13 = *(long *)(param_1 + 0x28);
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetCellsParentTargetPosition_2ceb48c
            (param_1,uVar5);
  if (lVar13 != 0) {
    UnityEngine_Transform__set_localPosition_5873194(lVar13,0);
    if ((bRam000000000646fa16 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060891d0);
                    /* try { // try from 02deaccc to 02eeacdb has its CatchHandler @ 02deacdc */
      bRam000000000646fa16 = 1;
    }
    if (*(long *)(param_1 + 0x28) != 0) {
                    /* catch() { ... } // from try @ 02deabe8 with catch @ 02deacdc
                       catch() { ... } // from try @ 02deaccc with catch @ 02deacdc */
      UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x28),0);
                    /* try { // try from 02deace0 to 02eeace3 has its CatchHandler @ 02deacec */
                    /* try { // try from 02deace4 to 02eeacef has its CatchHandler @ 02dea518 */
      _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__MoveBarrier_2ceb604
                (param_1,0);
                    /* catch() { ... } // from try @ 02deace0 with catch @ 02deacec */
      auVar15 = _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetVehicleScaleAsync_2ceb718
                          (param_1,0);
      puVar1 = PTR_DAT_06071028;
      if ((bRam000000000647c9d9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
        FUN_028c25b8(PTR_DAT_060cfd10);
        FUN_028c25b8(PTR_DAT_060cfd18);
        FUN_028c25b8(PTR_DAT_060cfd20);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000647c9d9 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      aauStack_50[0] = auVar15;
      thunk_FUN_028d9024(aauStack_50,0);
      uVar4 = aauStack_50[0]._8_8_;
      uVar3 = aauStack_50[0]._0_8_;
      if (cRam000000000646d649 == '\0') {
        FUN_028c25b8(PTR_DAT_06071028);
        cRam000000000646d649 = '\x01';
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d64a == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64a = '\x01';
      }
      puVar1 = PTR_DAT_06071030;
      if ((long *)uVar3 != (long *)0x0) {
        lVar13 = *(long *)uVar3;
        uVar11 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
              puVar7 = (undefined8 *)(lVar13 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar6 = (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
        puVar2 = PTR_DAT_060cfd20;
        if (iVar6 == 0) {
          lVar13 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)puVar2;
          }
          lVar9 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
          if (lVar9 == 0) {
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar2;
            }
            uVar14 = **(undefined8 **)(lVar13 + 0xb8);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar9,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            *plVar8 = lVar9;
            thunk_FUN_028d9024(plVar8,lVar9);
          }
          uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar10 = *(long *)uVar3;
          lVar13 = *(long *)puVar1;
          uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar13) {
                puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar13,1);
LAB_056a12ec:
          (*(code *)*puVar7)(uVar3,lVar9,uVar14,uVar4 & 0xffffffff,puVar7[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar3 != (long *)0x0) {
        lVar9 = *(long *)uVar3;
        lVar13 = *(long *)puVar1;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar13) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar13,2);
LAB_056a12c8:
        (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SimulateDurationForRacer
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacer (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SimulateDurationForRacer
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacer
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, float deltaTime, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacer_2afcf30
               (float param_1,long *param_2,long param_3)

{
  ushort uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_06075638;
  if ((bRam000000000646e930 & 1) == 0) {
                    /* try { // try from 02bfcf60 to 02cfcfbb has its CatchHandler @ 02bfcf60
                       catch() { ... } // from try @ 02bfcf60 with catch @ 02bfcf60
                       catch() { ... } // from try @ 02bfcfcc with catch @ 02bfcf60
                       catch() { ... } // from try @ 02bfd084 with catch @ 02bfcf60
                       catch() { ... } // from try @ 02bfd0c4 with catch @ 02bfcf60
                       catch() { ... } // from try @ 02bfd1b0 with catch @ 02bfcf60 */
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e930 = 1;
  }
  while( true ) {
    if (param_1 <= 0.0) {
      return;
    }
    if (param_3 == 0) break;
    param_1 = *(float *)(param_3 + 0x5c) - param_1;
    *(float *)(param_3 + 0x5c) = param_1;
    if (0.0 < param_1) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bfd1ac with catch @ 02bfd1b8
                        */
      if (cRam000000000646d514 == '\0') {
                    /* try { // try from 02bfd1c8 to 02cfd32b has its CatchHandler @ 02bfd1c8
                       catch() { ... } // from try @ 02bfd1c8 with catch @ 02bfd1c8
                       catch() { ... } // from try @ 02bfd9c0 with catch @ 02bfd1c8
                       catch() { ... } // from try @ 02bfda20 with catch @ 02bfd1c8
                       catch() { ... } // from try @ 02bfdadc with catch @ 02bfd1c8
                       catch() { ... } // from try @ 02bfdb3c with catch @ 02bfd1c8 */
        FUN_028c25b8(PTR_DAT_06070ab8);
        cRam000000000646d514 = '\x01';
      }
      puVar4 = PTR_DAT_060727c8;
      fVar15 = ABS(param_1);
      if (fVar15 <= 10.0) {
        fVar15 = 10.0;
      }
      fVar16 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
      fVar2 = fVar15 * _UNK_012b5d20;
      if (fVar15 * _UNK_012b5d20 <= fVar16) {
        fVar2 = fVar16;
      }
      if (fVar2 <= ABS(10.0 - param_1)) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar11 = *(long *)puVar4;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar4;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
      if ((lVar11 != 0) &&
         (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06073320),
         puVar4 = PTR_DAT_06072e90, lVar11 != 0)) {
        if ((bRam000000000646f999 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072e90,0);
          FUN_028c25b8(PTR_DAT_06070ff8);
          FUN_028c25b8(PTR_DAT_06078ee0);
          bRam000000000646f999 = 1;
        }
        puVar3 = PTR_DAT_06070ff8;
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = System_DateTime__get_UtcNow_4e937d0(0);
        uVar9 = System_DateTime__op_Subtraction_4e951cc(uVar9,*(undefined8 *)(lVar11 + 0x60),0);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        uVar10 = System_TimeSpan__FromSeconds_4eca0dc(0x4014000000000000,0);
        uVar13 = System_TimeSpan__op_GreaterThan_4eca73c(uVar9,uVar10,0);
        puVar3 = PTR_DAT_06078ee0;
        if ((uVar13 & 1) != 0) {
          _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(&uStack_60,lVar11);
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
                    (&uStack_40,*(undefined8 *)puVar3);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = System_DateTime__get_UtcNow_4e937d0(0);
          *(undefined8 *)(lVar11 + 0x60) = uVar9;
        }
        return;
      }
      break;
    }
    lVar11 = *param_2;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
                    /* try { // try from 02bfcfbc to 02cfcfcb has its CatchHandler @ 02bfd084 */
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
                    /* try { // try from 02bfcfcc to 02cfd073 has its CatchHandler @ 02bfcf60 */
        if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x26) * 0x10 + 0x138);
          goto LAB_02bfcffc;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar4,0x26);
LAB_02bfcffc:
    uVar8 = (*(code *)*puVar7)(param_2,param_3,puVar7[1]);
    lVar12 = *param_2;
    lVar11 = *(long *)puVar4;
    uVar1 = *(ushort *)(lVar12 + 0x12e);
    uVar13 = (ulong)uVar1;
    if ((uVar8 & 1) == 0) {
      if (uVar1 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar11) {
                    /* try { // try from 02bfd0c4 to 02cfd197 has its CatchHandler @ 02bfcf60 */
            puVar7 = (undefined8 *)(lVar12 + (long)(*piVar14 + 7) * 0x10 + 0x138);
            goto LAB_02bfd0c8;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
                    /* try { // try from 02bfd074 to 02cfd077 has its CatchHandler @ 02bfd094 */
                    /* try { // try from 02bfd078 to 02cfd07b has its CatchHandler @ 02bfd090 */
                    /* try { // try from 02bfd07c to 02cfd07f has its CatchHandler @ 02bfd08c */
      puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar11,7);
                    /* try { // try from 02bfd080 to 02cfd083 has its CatchHandler @ 02bfd088 */
LAB_02bfd0c8:
      uVar6 = (*(code *)*puVar7)(param_2,param_3,puVar7[1]);
      _GameCore_Modules_FakeRace_FakeRacer__CompleteFakeLevel_2b8c8d0(param_3,uVar6,0);
    }
    else {
      if (uVar1 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar11) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bfcfbc with catch @ 02bfd084
                       try { // try from 02bfd084 to 02cfd0ab has its CatchHandler @ 02bfcf60 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bfd080 with catch @ 02bfd088
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bfd07c with catch @ 02bfd08c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bfd078 with catch @ 02bfd090
                        */
            puVar7 = (undefined8 *)(lVar12 + (long)(*piVar14 + 0x16) * 0x10 + 0x138);
            goto LAB_02bfd094;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar11,0x16);
LAB_02bfd094:
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bfd074 with catch @ 02bfd094
                        */
      uVar5 = (*(code *)*puVar7)(param_2,puVar7[1]);
                    /* try { // try from 02bfd0ac to 02cfd0c3 has its CatchHandler @ 02bfd1a8 */
      _GameCore_Modules_FakeRace_FakeRacer__FailFakeLevel_2b8c8fc(param_3,uVar5 & 1,1,0);
    }
    lVar11 = *param_2;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x35) * 0x10 + 0x138);
          goto LAB_02bfd138;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar4,0x35);
LAB_02bfd138:
    (*(code *)*puVar7)(param_2,param_3,puVar7[1]);
    lVar11 = *param_2;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x30) * 0x10 + 0x138);
          goto LAB_02bfd198;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar4,0x30);
LAB_02bfd198:
                    /* try { // try from 02bfd198 to 02cfd1a7 has its CatchHandler @ 02bfd1a8 */
    param_1 = ABS(param_1);
                    /* catch() { ... } // from try @ 02bfd0ac with catch @ 02bfd1a8
                       catch() { ... } // from try @ 02bfd198 with catch @ 02bfd1a8 */
    uVar13 = (*(code *)*puVar7)(param_2,param_3,puVar7[1]);
                    /* try { // try from 02bfd1ac to 02cfd1af has its CatchHandler @ 02bfd1b8 */
    if ((uVar13 & 1) == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


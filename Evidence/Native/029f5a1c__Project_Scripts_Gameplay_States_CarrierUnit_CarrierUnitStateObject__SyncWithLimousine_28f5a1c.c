/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$SyncWithLimousine
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__SyncWithLimousine (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029f5a7c) */
/* WARNING: Removing unreachable block (ram,0x029f5af4) */
/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$SyncWithLimousine
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__SyncWithLimousine
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__SyncWithLimousine_28f5a1c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((*(long *)(param_4 + 0x60) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_4 + 0x60) + 0xf0), lVar2 != 0)) {
    UnityEngine_Transform__get_localEulerAngles_5873ed4(lVar2,0);
    param_3 = param_3 + (float)(int)(param_3 / 360.0) * -360.0;
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
    fVar6 = param_3 + -360.0;
    fVar4 = fVar6;
    if (param_3 <= 180.0) {
      fVar4 = param_3;
    }
    if ((*(long *)(param_4 + 0x60) != 0) &&
       (lVar2 = *(long *)(*(long *)(param_4 + 0x60) + 0xf8), lVar2 != 0)) {
      fVar5 = *(float *)(param_4 + 0x58);
      UnityEngine_Transform__get_localEulerAngles_5873ed4(lVar2,0);
      fVar6 = fVar6 + (float)(int)(fVar6 / 360.0) * -360.0;
      fVar13 = *(float *)(param_4 + 0x58);
      lVar2 = *(long *)(param_4 + 0x48);
      fVar9 = *(float *)(param_4 + 0x68);
      fVar10 = *(float *)(param_4 + 0x6c);
      fVar11 = *(float *)(param_4 + 0x70);
      fVar12 = *(float *)(param_4 + 0x74);
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      fVar14 = fVar6 + -360.0;
      if (fVar6 <= 180.0) {
        fVar14 = fVar6;
      }
      if (cRam000000000646d329 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d329 = '\x01';
      }
      puVar1 = PTR_DAT_0606f198;
      lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar6 = *(float *)(lVar3 + 0x48);
      fVar7 = *(float *)(lVar3 + 0x4c);
      fVar8 = *(float *)(lVar3 + 0x50);
      fVar4 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar5 * fVar4,fVar6,fVar7,fVar8,0);
      if (lVar2 != 0) {
        UnityEngine_Transform__set_localRotation_5873f8c
                  ((fVar10 * fVar7 + fVar12 * fVar4 + fVar9 * fVar8) - fVar11 * fVar6,
                   (fVar11 * fVar4 + fVar12 * fVar6 + fVar10 * fVar8) - fVar9 * fVar7,
                   (fVar9 * fVar6 + fVar12 * fVar7 + fVar11 * fVar8) - fVar10 * fVar4,
                   ((fVar12 * fVar8 - fVar9 * fVar4) - fVar10 * fVar6) - fVar11 * fVar7,lVar2,0);
        lVar2 = *(long *)(param_4 + 0x50);
        fVar4 = *(float *)(param_4 + 0x78);
        fVar5 = *(float *)(param_4 + 0x7c);
        fVar6 = *(float *)(param_4 + 0x80);
        fVar9 = *(float *)(param_4 + 0x84);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar11 = *(float *)(lVar3 + 0x48);
        fVar12 = *(float *)(lVar3 + 0x4c);
        fVar7 = *(float *)(lVar3 + 0x50);
        fVar10 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar13 * fVar14,0);
        if (lVar2 != 0) {
          UnityEngine_Transform__set_localRotation_5873f8c
                    ((fVar5 * fVar12 + fVar9 * fVar10 + fVar4 * fVar7) - fVar6 * fVar11,
                     (fVar6 * fVar10 + fVar9 * fVar11 + fVar5 * fVar7) - fVar4 * fVar12,
                     (fVar4 * fVar11 + fVar9 * fVar12 + fVar6 * fVar7) - fVar5 * fVar10,
                     ((fVar9 * fVar7 - fVar4 * fVar10) - fVar5 * fVar11) - fVar6 * fVar12,lVar2,0);
          if ((*(long *)(param_4 + 0x60) != 0) &&
             (lVar2 = *(long *)(*(long *)(param_4 + 0x60) + 0xe8), lVar2 != 0)) {
            UnityEngine_Transform__get_localPosition_5873108(lVar2,0);
            lVar2 = *(long *)(param_4 + 0x40);
            if (lVar2 != 0) {
              if (pcRam0000000006480e10 == (code *)0x0) {
                pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
              }
              (*pcRam0000000006480e10)(lVar2,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


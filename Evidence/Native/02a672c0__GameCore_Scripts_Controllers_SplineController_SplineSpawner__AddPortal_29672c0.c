/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$AddPortal
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, float percent, bool isLast, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$AddPortal
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, float percent, bool
   isLast, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal_29672c0
               (float param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  ulong uVar11;
  float fVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06071438;
  if ((bRam000000000646db9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06071430);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646db9a = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                 (**(long **)(*(long *)puVar1 + 0xb8),2,0,0,0,0,0,
                                  *(undefined8 *)PTR_DAT_06071430), plVar2 != (long *)0x0)) {
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* try { // try from 02a67380 to 02b6743f has its CatchHandler @ 02a67380
                       catch() { ... } // from try @ 02a67380 with catch @ 02a67380
                       catch() { ... } // from try @ 02a674a4 with catch @ 02a67380
                       catch() { ... } // from try @ 02a674c0 with catch @ 02a67380
                       catch() { ... } // from try @ 02a67500 with catch @ 02a67380
                       catch() { ... } // from try @ 02a67538 with catch @ 02a67380 */
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_02a673c8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06072cb0,4);
LAB_02a673c8:
    lVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    if ((*(long *)(param_2 + 0x28) != 0) &&
       (Dreamteck_Splines_SplineComputer__Evaluate_2d93d48
                  ((double)param_1,*(long *)(param_2 + 0x28),&uStack_90,0), lVar5 != 0)) {
      uVar11 = uStack_90 & 0xffffffff;
      uVar6 = uStack_90 >> 0x20;
      fVar10 = (float)(uStack_90 >> 0x20);
      uVar14 = uStack_88 & 0xffffffff;
      fVar12 = (float)uStack_88;
      lVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar5,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__set_position_5873ca8(uVar11,uVar6,uVar14,lVar4,0);
        Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_90,0);
                    /* try { // try from 02a67440 to 02b6745f has its CatchHandler @ 02a674d0 */
        fVar8 = (float)UnityEngine_Quaternion__Internal_ToEulerRad_585cc1c(0);
        uVar6 = (ulong)(uint)_UNK_012b5f50;
        fVar10 = fVar10 * _UNK_012b5f50;
        UnityEngine_Quaternion__Internal_MakePositive_585d0f4
                  (fVar8 * _UNK_012b5f50,fVar10,fVar12 * _UNK_012b5f50,0);
                    /* try { // try from 02a6746c to 02b67477 has its CatchHandler @ 02a674cc */
        fVar12 = fVar10 + 180.0;
        if ((param_3 & 1) == 0) {
          fVar12 = fVar10;
        }
        uVar11 = (ulong)(uint)(fVar12 * _UNK_012b5bf8);
                    /* try { // try from 02a67484 to 02b6748b has its CatchHandler @ 02a674c8 */
        uVar13 = 0;
        uVar9 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,uVar11,0,0);
                    /* try { // try from 02a674a0 to 02b674a3 has its CatchHandler @ 02a674c0 */
                    /* try { // try from 02a674a4 to 02b674bb has its CatchHandler @ 02a67380 */
        lVar5 = UnityEngine_GameObject__get_transform_5868abc(lVar5,0);
        if (lVar5 != 0) {
                    /* try { // try from 02a674bc to 02b674bf has its CatchHandler @ 02a674c4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a674a0 with catch @ 02a674c0
                       try { // try from 02a674c0 to 02b674e7 has its CatchHandler @ 02a67380 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a674bc with catch @ 02a674c4
                        */
          UnityEngine_Transform__set_rotation_5873e80(uVar9,uVar11,uVar13,uVar6,lVar5,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a67484 with catch @ 02a674c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6746c with catch @ 02a674cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a67440 with catch @ 02a674d0
                        */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


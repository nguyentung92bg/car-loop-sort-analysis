/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$.ctor
void _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview___ctor (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t direction, float marginTop, float marginBottom, UnityEngine_Rect_o viewportRect, float localScale, float resolutionMultiplier, System_Collections_Generic_List_Rect__o* elementRects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$.ctor
   void _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview___ctor
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, int32_t direction,
   float marginTop, float marginBottom, UnityEngine_Rect_o viewportRect, float localScale, float
   resolutionMultiplier, System_Collections_Generic_List_Rect__o* elementRects, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview___ctor_2900fac
               (float param_1,float param_2,undefined1 param_3 [16],float param_4,undefined4 param_5
               ,float param_6,undefined4 param_7,undefined4 param_8,long *param_9,int param_10,
               long param_11)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fStack_a0;
  
  puVar2 = PTR_DAT_06070208;
                    /* try { // try from 02a00fd4 to 02b01003 has its CatchHandler @ 02a013e8 */
  fVar13 = param_2;
  if ((bRam000000000646d7cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726f0);
    FUN_028c25b8(PTR_DAT_060726f8);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646d7cf = 1;
  }
  *(undefined4 *)((long)param_9 + 0x3c) = param_7;
  *(undefined4 *)(param_9 + 8) = param_8;
  *(undefined4 *)((long)param_9 + 0x1c) = param_5;
  *param_9 = param_11;
                    /* try { // try from 02a0104c to 02b01053 has its CatchHandler @ 02a013e4 */
  thunk_FUN_028d9024(param_9,param_11);
  lVar4 = FUN_028c269c(*(undefined8 *)puVar2,4);
  plVar9 = param_9 + 1;
  *plVar9 = lVar4;
  thunk_FUN_028d9024(plVar9,lVar4);
                    /* try { // try from 02a01074 to 02b01083 has its CatchHandler @ 02a013c4 */
  lVar4 = FUN_028c269c(*(undefined8 *)puVar2,4);
  plVar10 = param_9 + 2;
  *plVar10 = lVar4;
  thunk_FUN_028d9024(plVar10,lVar4);
  puVar2 = PTR_DAT_060726f8;
  if (param_11 != 0) {
    if (param_10 == 0) {
      fStack_a0 = (float)System_Collections_Generic_List_Rect___get_Item_35cde4c
                                   (param_11,0,*(undefined8 *)PTR_DAT_060726f8);
                    /* try { // try from 02a010e8 to 02b010fb has its CatchHandler @ 02a013c8 */
      iVar5 = *(int *)(param_11 + 0x18) + -1;
    }
    else {
      fStack_a0 = (float)System_Collections_Generic_List_Rect___get_Item_35cde4c
                                   (param_11,*(int *)(param_11 + 0x18) + -1,
                                    *(undefined8 *)PTR_DAT_060726f8);
                    /* try { // try from 02a010c0 to 02b010c7 has its CatchHandler @ 02a013ec */
      iVar5 = 0;
    }
    fVar16 = param_4;
    fVar15 = fVar13;
    fVar11 = (float)System_Collections_Generic_List_Rect___get_Item_35cde4c
                              (param_11,iVar5,*(undefined8 *)puVar2);
    lVar4 = param_9[1];
    fVar17 = *(float *)((long)param_9 + 0x1c);
    if (cRam000000000646d880 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d880 = '\x01';
    }
    puVar2 = PTR_DAT_0606f2f8;
    lVar6 = *(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    uVar18 = *(undefined8 *)(lVar6 + 0x20);
    if (cRam000000000646d87f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d87f = '\x01';
                    /* try { // try from 02a01174 to 02b0117f has its CatchHandler @ 02a013dc */
      lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
    }
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
LAB_02a014f0:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar14 = *(undefined8 *)(lVar6 + 0x18);
      fVar17 = fVar17 * 0.5;
      param_2 = fVar16 * 0.5 + param_2;
      *(undefined4 *)(lVar4 + 0x28) = 0;
      *(ulong *)(lVar4 + 0x20) =
           CONCAT44(fVar15 + (float)((ulong)uVar18 >> 0x20) * fVar17 +
                    (float)((ulong)uVar14 >> 0x20) * param_2,
                    fVar11 + (float)uVar18 * fVar17 + (float)uVar14 * param_2);
      lVar4 = param_9[1];
      fVar16 = *(float *)((long)param_9 + 0x1c);
      bVar3 = false;
      if (cRam000000000646d461 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        bVar3 = cRam000000000646d87f == '\0';
        cRam000000000646d461 = '\x01';
      }
      lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
      uVar18 = *(undefined8 *)(lVar6 + 0x28);
                    /* try { // try from 02a0120c to 02b01213 has its CatchHandler @ 02a013f4 */
      if (bVar3) {
        FUN_028c25b8(puVar2);
        cRam000000000646d87f = '\x01';
        lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      if (lVar4 != 0) {
        if (*(uint *)(lVar4 + 0x18) < 2) goto LAB_02a014f0;
                    /* try { // try from 02a01248 to 02b01257 has its CatchHandler @ 02a013e8 */
        uVar14 = *(undefined8 *)(lVar6 + 0x18);
        fVar16 = fVar16 * 0.5;
        *(undefined4 *)(lVar4 + 0x34) = 0;
        *(ulong *)(lVar4 + 0x2c) =
             CONCAT44(fVar15 + (float)((ulong)uVar18 >> 0x20) * fVar16 +
                      param_2 * (float)((ulong)uVar14 >> 0x20),
                      fVar11 + (float)uVar18 * fVar16 + param_2 * (float)uVar14);
        lVar4 = param_9[1];
        fVar16 = *(float *)((long)param_9 + 0x1c);
        if (cRam000000000646d461 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d461 = '\x01';
        }
        lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
        uVar18 = *(undefined8 *)(lVar6 + 0x28);
        if (cRam000000000646d460 == '\0') {
          FUN_028c25b8(puVar2);
          cRam000000000646d460 = '\x01';
          lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
        }
        if (lVar4 != 0) {
                    /* try { // try from 02a012d0 to 02b012d7 has its CatchHandler @ 02a013f0 */
          if (*(uint *)(lVar4 + 0x18) < 3) goto LAB_02a014f0;
          fVar16 = fVar16 * 0.5;
          uVar14 = *(undefined8 *)(lVar6 + 0x10);
          param_1 = param_4 * 0.5 + param_1;
                    /* try { // try from 02a01304 to 02b01337 has its CatchHandler @ 02a013e8 */
          *(undefined4 *)(lVar4 + 0x40) = 0;
          *(ulong *)(lVar4 + 0x38) =
               CONCAT44(fVar13 + (float)((ulong)uVar18 >> 0x20) * fVar16 +
                        (float)((ulong)uVar14 >> 0x20) * param_1,
                        fStack_a0 + (float)uVar18 * fVar16 + (float)uVar14 * param_1);
          lVar4 = param_9[1];
          fVar16 = *(float *)((long)param_9 + 0x1c);
          bVar3 = false;
          if (cRam000000000646d880 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* try { // try from 02a01338 to 02b0140f has its CatchHandler @ 02a00e24 */
            cRam000000000646d880 = '\x01';
            bVar3 = cRam000000000646d460 == '\0';
          }
          lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
          uVar18 = *(undefined8 *)(lVar6 + 0x20);
          if (bVar3) {
            FUN_028c25b8(puVar2);
            cRam000000000646d460 = '\x01';
            lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
          }
          if (lVar4 != 0) {
            if (*(uint *)(lVar4 + 0x18) < 4) goto LAB_02a014f0;
            fVar16 = fVar16 * 0.5;
            *(ulong *)(lVar4 + 0x44) =
                 CONCAT44(fVar13 + (float)((ulong)uVar18 >> 0x20) * fVar16 +
                          param_1 * (float)((ulong)*(undefined8 *)(lVar6 + 0x10) >> 0x20),
                          fStack_a0 + (float)uVar18 * fVar16 +
                          param_1 * (float)*(undefined8 *)(lVar6 + 0x10));
            *(undefined4 *)(lVar4 + 0x4c) = 0;
            lVar4 = *plVar9;
            if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 02a01074 with catch @ 02a013c4 */
              lVar6 = 0;
                    /* catch() { ... } // from try @ 02a010e8 with catch @ 02a013c8 */
              uVar7 = 0;
              do {
                uVar1 = *(uint *)(lVar4 + 0x18);
                if ((long)(int)uVar1 <= (long)uVar7) {
                  if (uVar1 != 0) {
                    fVar13 = ABS(*(float *)(lVar4 + 0x24) -
                                 *(float *)(lVar4 + (long)(int)(uVar1 - 1) * 0xc + 0x24));
                    *(float *)(param_9 + 4) = fVar13;
                    *(float *)((long)param_9 + 0x24) =
                         (*(float *)((long)param_9 + 0x1c) / 100.0) * *(float *)(param_9 + 8) *
                         *(float *)((long)param_9 + 0x3c);
                    fVar16 = fVar13 / 100.0;
                    iVar5 = (uint)(param_10 != 0) << 1;
                    if (param_6 <= fVar13) {
                      iVar5 = 1;
                    }
                    *(float *)(param_9 + 5) =
                         fVar16 * *(float *)(param_9 + 8) * *(float *)((long)param_9 + 0x3c);
                    *(int *)(param_9 + 3) = iVar5;
                    uVar12 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview____ctor_g__GetContentMinWorldPositionOffset_41_1_290151c
                                       ();
                    *(undefined4 *)((long)param_9 + 0x2c) = uVar12;
                    *(float *)(param_9 + 6) = fVar16;
                    uVar12 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview____ctor_g__GetContentMaxWorldPositionOffset_41_0_2901600
                                       ((int)param_9[5],(int)param_9[3]);
                    *(undefined4 *)((long)param_9 + 0x34) = uVar12;
                    *(float *)(param_9 + 7) = fVar16;
                    return;
                  }
                  goto LAB_02a014f0;
                }
                    /* catch() { ... } // from try @ 02a01174 with catch @ 02a013dc */
                    /* catch() { ... } // from try @ 02a00f84 with catch @ 02a013e0 */
                if (uVar1 <= uVar7) goto LAB_02a014f0;
                    /* catch() { ... } // from try @ 02a0104c with catch @ 02a013e4 */
                lVar8 = *plVar10;
                    /* catch() { ... } // from try @ 02a00fd4 with catch @ 02a013e8
                       catch() { ... } // from try @ 02a01248 with catch @ 02a013e8
                       catch() { ... } // from try @ 02a01304 with catch @ 02a013e8 */
                if (lVar8 == 0) break;
                    /* catch() { ... } // from try @ 02a010c0 with catch @ 02a013ec */
                    /* catch() { ... } // from try @ 02a012d0 with catch @ 02a013f0 */
                    /* catch() { ... } // from try @ 02a0120c with catch @ 02a013f4 */
                if (*(uint *)(lVar8 + 0x18) <= uVar7) goto LAB_02a014f0;
                fVar13 = *(float *)(lVar4 + lVar6 + 0x28);
                uVar18 = *(undefined8 *)(lVar4 + lVar6 + 0x20);
                lVar8 = lVar8 + lVar6;
                    /* try { // try from 02a01410 to 02b0166b has its CatchHandler @ 02a01410
                       catch() { ... } // from try @ 02a01410 with catch @ 02a01410
                       catch() { ... } // from try @ 02a017e8 with catch @ 02a01410 */
                fVar16 = *(float *)((long)param_9 + 0x3c);
                fVar15 = *(float *)(param_9 + 8);
                lVar6 = lVar6 + 0xc;
                uVar7 = uVar7 + 1;
                *(ulong *)(lVar8 + 0x20) =
                     CONCAT44(((float)((ulong)uVar18 >> 0x20) / 100.0) * fVar15 * fVar16,
                              ((float)uVar18 / 100.0) * fVar15 * fVar16);
                *(float *)(lVar8 + 0x28) = (fVar13 / 100.0) * fVar15 * fVar16;
                lVar4 = *plVar9;
              } while (lVar4 != 0);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


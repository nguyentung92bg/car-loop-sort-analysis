/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomOutline$$ModifyMesh
void _GameCore_Scripts_UI_CustomElements_CustomOutline__ModifyMesh (_GameCore_Scripts_UI_CustomElements_CustomOutline_o* __this, UnityEngine_UI_VertexHelper_o* vh, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomOutline$$ModifyMesh
   void _GameCore_Scripts_UI_CustomElements_CustomOutline__ModifyMesh
   (_GameCore_Scripts_UI_CustomElements_CustomOutline_o* __this, UnityEngine_UI_VertexHelper_o* vh,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomOutline__ModifyMesh_28fea98
               (long *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
                    /* try { // try from 029feaac to 02afeabb has its CatchHandler @ 029feb04 */
  if ((bRam000000000646d7bc & 1) == 0) {
                    /* try { // try from 029feac4 to 02afeacb has its CatchHandler @ 029feb00 */
    FUN_028c25b8(PTR_DAT_06072640);
                    /* try { // try from 029feacc to 02afeb0b has its CatchHandler @ 029fea24 */
    FUN_028c25b8(PTR_DAT_06072648);
    FUN_028c25b8(PTR_DAT_06072650);
    FUN_028c25b8(PTR_DAT_06072658);
    bRam000000000646d7bc = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029feac4 with catch @ 029feb00
                        */
  uVar6 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029feaac with catch @ 029feb04
                        */
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar7 = param_1[10];
                    /* try { // try from 029feb0c to 02afeb13 has its CatchHandler @ 029feb1c */
  if (lVar7 != 0) {
                    /* try { // try from 029feb14 to 02afeb1f has its CatchHandler @ 029fea24 */
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029feb0c with catch @ 029feb1c
                        */
                    /* try { // try from 029feb20 to 02afec7f has its CatchHandler @ 029feb20
                       catch() { ... } // from try @ 029feb20 with catch @ 029feb20
                       catch() { ... } // from try @ 029ff040 with catch @ 029feb20 */
    if ((char)param_1[9] == '\0') {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)((long)param_1 + 0x44) + *(float *)((long)param_1 + 0x44);
    }
    *(float *)((long)param_1 + 0x4c) = fVar8;
    if (param_2 != 0) {
      UnityEngine_UI_VertexHelper__GetUIVertexStream_5ad79f0(param_2,lVar7,0);
      lVar7 = param_1[10];
      if (lVar7 != 0) {
        iVar2 = *(int *)(lVar7 + 0x18) * 5;
        iVar3 = System_Collections_Generic_List_UIVertex___get_Capacity_361d3c0
                          (lVar7,*(undefined8 *)PTR_DAT_06072648);
        if (iVar3 < iVar2) {
          if (param_1[10] == 0) goto LAB_029fee30;
          System_Collections_Generic_List_UIVertex___set_Capacity_361d3dc
                    (param_1[10],iVar2,*(undefined8 *)PTR_DAT_06072658);
        }
        lVar7 = param_1[10];
        if (lVar7 != 0) {
          fVar8 = *(float *)((long)param_1 + 0x44);
          uVar1 = *(undefined4 *)(lVar7 + 0x18);
          uVar4 = FUN_029c0170((int)param_1[5],*(undefined4 *)((long)param_1 + 0x2c),(int)param_1[6]
                               ,*(undefined4 *)((long)param_1 + 0x34),0);
          if (param_1[10] != 0) {
            UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                      (fVar8,fVar8,param_1,lVar7,uVar4,0,*(undefined4 *)(param_1[10] + 0x18),0);
            lVar7 = param_1[10];
            if (lVar7 != 0) {
              uVar4 = *(undefined4 *)(lVar7 + 0x18);
              uVar5 = FUN_029c0170((int)param_1[5],*(undefined4 *)((long)param_1 + 0x2c),
                                   (int)param_1[6],*(undefined4 *)((long)param_1 + 0x34),0);
              if (param_1[10] != 0) {
                UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                          (fVar8,-(fVar8 + *(float *)((long)param_1 + 0x4c)),param_1,lVar7,uVar5,
                           uVar1,*(undefined4 *)(param_1[10] + 0x18),0);
                lVar7 = param_1[10];
                if (lVar7 != 0) {
                  uVar1 = *(undefined4 *)(lVar7 + 0x18);
                  uVar5 = FUN_029c0170((int)param_1[5],*(undefined4 *)((long)param_1 + 0x2c),
                                       (int)param_1[6],*(undefined4 *)((long)param_1 + 0x34),0);
                  if (param_1[10] != 0) {
                    /* try { // try from 029fec80 to 02afec87 has its CatchHandler @ 029ff0d4 */
                    UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                              (-fVar8,fVar8,param_1,lVar7,uVar5,uVar4,
                               *(undefined4 *)(param_1[10] + 0x18),0);
                    lVar7 = param_1[10];
                    if (lVar7 != 0) {
                      uVar4 = *(undefined4 *)(lVar7 + 0x18);
                      uVar5 = FUN_029c0170((int)param_1[5],*(undefined4 *)((long)param_1 + 0x2c),
                                           (int)param_1[6],*(undefined4 *)((long)param_1 + 0x34),0);
                      if (param_1[10] != 0) {
                    /* try { // try from 029fecd4 to 02afed03 has its CatchHandler @ 029ff0dc */
                        UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                                  (-fVar8,-(fVar8 + *(float *)((long)param_1 + 0x4c)),param_1,lVar7,
                                   uVar5,uVar1,*(undefined4 *)(param_1[10] + 0x18),0);
                        lVar7 = param_1[10];
                        if (lVar7 != 0) {
                          uVar1 = *(undefined4 *)(lVar7 + 0x18);
                          uVar5 = FUN_029c0170((int)param_1[5],*(undefined4 *)((long)param_1 + 0x2c)
                                               ,(int)param_1[6],
                                               *(undefined4 *)((long)param_1 + 0x34),0);
                          if (param_1[10] != 0) {
                            fVar9 = fVar8 * 1.5;
                            UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                                      (0,fVar9,param_1,lVar7,uVar5,uVar4,
                                       *(undefined4 *)(param_1[10] + 0x18),0);
                            lVar7 = param_1[10];
                            if (lVar7 != 0) {
                              uVar4 = *(undefined4 *)(lVar7 + 0x18);
                    /* try { // try from 029fed40 to 02afed47 has its CatchHandler @ 029ff0d8 */
                              uVar5 = FUN_029c0170((int)param_1[5],
                                                   *(undefined4 *)((long)param_1 + 0x2c),
                                                   (int)param_1[6],
                                                   *(undefined4 *)((long)param_1 + 0x34),0);
                              if (param_1[10] != 0) {
                    /* try { // try from 029fed68 to 02afed7b has its CatchHandler @ 029ff0b8 */
                                UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                                          (fVar9,0,param_1,lVar7,uVar5,uVar1,
                                           *(undefined4 *)(param_1[10] + 0x18),0);
                                lVar7 = param_1[10];
                                if (lVar7 != 0) {
                                  uVar1 = *(undefined4 *)(lVar7 + 0x18);
                                  uVar5 = FUN_029c0170((int)param_1[5],
                                                       *(undefined4 *)((long)param_1 + 0x2c),
                                                       (int)param_1[6],
                                                       *(undefined4 *)((long)param_1 + 0x34),0);
                                  if (param_1[10] != 0) {
                    /* try { // try from 029fedb8 to 02afedbf has its CatchHandler @ 029ff0e0 */
                                    UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                                              (fVar8 * -1.5,0,param_1,lVar7,uVar5,uVar4,
                                               *(undefined4 *)(param_1[10] + 0x18),0);
                                    lVar7 = param_1[10];
                                    uVar4 = FUN_029c0170((int)param_1[5],
                                                         *(undefined4 *)((long)param_1 + 0x2c),
                                                         (int)param_1[6],
                                                         *(undefined4 *)((long)param_1 + 0x34),0);
                                    if (param_1[10] != 0) {
                    /* try { // try from 029fede0 to 02afedf3 has its CatchHandler @ 029ff0bc */
                                      UnityEngine_UI_Shadow__ApplyShadowZeroAlloc_5ad8500
                                                (0,-(fVar9 + *(float *)((long)param_1 + 0x4c)),
                                                 param_1,lVar7,uVar4,uVar1,
                                                 *(undefined4 *)(param_1[10] + 0x18),0);
                                      UnityEngine_UI_VertexHelper__Clear_5ac674c(param_2,0);
                                      lVar7 = param_1[10];
                                      if (lVar7 != 0) {
                                        UnityEngine_UI_VertexHelper__InitializeListIfRequired_5ad69bc
                                                  (param_2,lVar7,0);
                                        UnityEngine_CanvasRenderer__SplitUIVertexStreams_5aaf7c4
                                                  (lVar7,*(undefined8 *)(param_2 + 0x10),
                                                   *(undefined8 *)(param_2 + 0x18),
                                                   *(undefined8 *)(param_2 + 0x20),
                                                   *(undefined8 *)(param_2 + 0x28),
                                                   *(undefined8 *)(param_2 + 0x30),
                                                   *(undefined8 *)(param_2 + 0x38),
                                                   *(undefined8 *)(param_2 + 0x40),
                                                   *(undefined8 *)(param_2 + 0x48),
                                                   *(undefined8 *)(param_2 + 0x50),0);
                                      }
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
            }
          }
        }
      }
    }
  }
LAB_029fee30:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


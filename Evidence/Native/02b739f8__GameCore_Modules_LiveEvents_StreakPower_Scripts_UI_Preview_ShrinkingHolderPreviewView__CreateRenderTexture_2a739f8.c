/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$CreateRenderTexture
UnityEngine_RenderTexture_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__CreateRenderTexture (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$CreateRenderTexture
   UnityEngine_RenderTexture_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__CreateRenderTexture
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__CreateRenderTexture_2a739f8
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dStack_48;
  
                    /* catch() { ... } // from try @ 02b735a0 with catch @ 02b739f8 */
                    /* try { // try from 02b73a10 to 02c73a13 has its CatchHandler @ 02b73a20 */
  if ((bRam000000000646e4c5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b73a10 with catch @ 02b73a20 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606ff50);
    bRam000000000646e4c5 = 1;
  }
  if (*(long *)(param_5 + 0x20) == 0) {
LAB_02b73cfc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = UnityEngine_UI_Graphic__get_canvas_595b18c(*(long *)(param_5 + 0x20),0);
                    /* try { // try from 02b73a60 to 02c73a87 has its CatchHandler @ 02b73a9c */
  if ((*(long *)(param_5 + 0x20) == 0) ||
     (lVar6 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_5 + 0x20),0),
     puVar3 = PTR_DAT_0606d8f8, lVar6 == 0)) goto LAB_02b73cfc;
  UnityEngine_RectTransform__get_rect_5872aac(lVar6,0);
                    /* try { // try from 02b73a88 to 02c73a93 has its CatchHandler @ 02b733fc */
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02b73a94 to 02c73a9b has its CatchHandler @ 02b73a9c */
                    /* catch() { ... } // from try @ 02b73a60 with catch @ 02b73a9c
                       catch() { ... } // from try @ 02b73a94 with catch @ 02b73a9c */
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
  fVar10 = 1.0;
  if ((uVar7 & 1) != 0) {
    if (lVar5 == 0) goto LAB_02b73cfc;
    fVar10 = (float)UnityEngine_Canvas__get_scaleFactor_5ab119c(lVar5,0);
  }
  lVar5 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606ff50,3);
  if (lVar5 == 0) goto LAB_02b73cfc;
  uVar8 = (uint)*(ulong *)(lVar5 + 0x18);
  if (uVar8 == 0) {
LAB_02b73d00:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  param_3 = param_3 * fVar10 * 1.5;
  *(float *)(lVar5 + 0x20) = param_3;
  if (uVar8 == 1) goto LAB_02b73d00;
  param_4 = param_4 * fVar10 * 1.5;
  *(float *)(lVar5 + 0x24) = param_4;
  if (uVar8 < 3) goto LAB_02b73d00;
  *(undefined4 *)(lVar5 + 0x28) = 0x3f800000;
  fVar10 = param_3;
  if (1 < (int)uVar8) {
    fVar10 = param_4;
    if (param_4 <= param_3) {
      fVar10 = param_3;
    }
    lVar6 = (*(ulong *)(lVar5 + 0x18) & 0xffffffff) - 2;
    if (lVar6 != 0) {
      pfVar9 = (float *)(lVar5 + 0x28);
      do {
        fVar4 = *pfVar9;
        if (*pfVar9 <= fVar10) {
          fVar4 = fVar10;
        }
        fVar10 = fVar4;
        lVar6 = lVar6 + -1;
        pfVar9 = pfVar9 + 1;
      } while (lVar6 != 0);
    }
  }
  fVar10 = 1024.0 / fVar10;
  if (1.0 < fVar10) {
    fVar10 = 1.0;
  }
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  puVar3 = PTR_DAT_0606f378;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar12 = (double)(param_3 * fVar10);
  dVar11 = (double)FUN_05c86cb0(dVar12,&dStack_48);
  if (0.0 <= param_3 * fVar10) {
    if (dVar11 == 0.5) {
      dVar11 = 1.0;
      goto LAB_02b73bd4;
    }
    dVar12 = (double)(long)(dVar12 + 0.5);
  }
  else if (dVar11 == -0.5) {
    dVar11 = -1.0;
LAB_02b73bd4:
    dVar12 = dStack_48;
    if (((long)dStack_48 & 1U) != 0) {
      dVar12 = dStack_48 + dVar11;
    }
  }
  else {
    dVar12 = (double)(long)(dVar12 + -0.5);
  }
  iVar1 = -0x80000000;
  if (dVar12 != INFINITY) {
    iVar1 = (int)dVar12;
  }
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar12 = (double)(param_4 * fVar10);
  dVar11 = (double)FUN_05c86cb0(dVar12,&dStack_48);
  if (0.0 <= param_4 * fVar10) {
    if (dVar11 != 0.5) {
      dStack_48 = (double)(long)(dVar12 + 0.5);
      goto LAB_02b73cb0;
    }
    dVar11 = 1.0;
  }
  else {
    if (dVar11 != -0.5) {
      dStack_48 = (double)(long)(dVar12 + -0.5);
      goto LAB_02b73cb0;
    }
    dVar11 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar11;
  }
LAB_02b73cb0:
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  iVar2 = -0x80000000;
  if (dStack_48 != INFINITY) {
    iVar2 = (int)dStack_48;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  UnityEngine_RenderTexture__GetTemporary_58544a8(iVar1,iVar2,0x10,0,0,1,0,0);
  return;
}


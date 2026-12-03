/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$GetHeight
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__GetHeight (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$GetHeight
   float 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__GetHeight
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__GetHeight_2b57504
                (long param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  int iVar5;
  float extraout_s0;
  float extraout_s0_00;
  int iVar6;
  float fVar7;
  
  if ((bRam000000000646ec49 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f210);
    FUN_028c25b8(PTR_DAT_06072860);
    bRam000000000646ec49 = 1;
  }
  fVar4 = 0.0;
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607f210 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607f210))
    {
      if ((param_2 != (long *)0x0) && ((param_2[3] != 0 && (*(long *)(param_1 + 0x58) != 0)))) {
        iVar5 = *(int *)(param_2[3] + 0x18);
        iVar6 = *(int *)(*(long *)(param_1 + 0x58) + 0x7c);
        if (cRam000000000646d881 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d881 = '\x01';
        }
        fVar7 = (float)iVar5 / (float)iVar6;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar4 = (float)(int)fVar7;
        iVar5 = -0x80000000;
        if (fVar4 != INFINITY) {
          iVar5 = (int)fVar7;
        }
        if ((*(long *)(param_1 + 0x58) != 0) &&
           (lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x20), lVar3 != 0)) {
          fVar7 = *(float *)(param_1 + 0x50);
          iVar6 = UnityEngine_RectOffset__get_top_583c3c8(lVar3,0);
          fVar4 = extraout_s0;
          if ((*(long *)(param_1 + 0x58) != 0) &&
             (lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x20), lVar3 != 0)) {
            iVar2 = UnityEngine_RectOffset__get_bottom_583c404(lVar3,0);
            lVar3 = *(long *)(param_1 + 0x58);
            fVar4 = extraout_s0_00;
            if (lVar3 != 0) {
              return fVar7 + (float)iVar6 + (float)iVar2 + *(float *)(lVar3 + 0x6c) * (float)iVar5 +
                     *(float *)(lVar3 + 0x74) * (float)(iVar5 + -1);
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(fVar4);
    }
  }
  return 0.0;
}


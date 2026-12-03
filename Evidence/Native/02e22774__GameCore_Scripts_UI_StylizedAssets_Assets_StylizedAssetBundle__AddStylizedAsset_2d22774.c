/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.StylizedAssetBundle$$AddStylizedAsset
void _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__AddStylizedAsset (_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* stylizedAsset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.StylizedAssetBundle$$AddStylizedAsset
   void _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__AddStylizedAsset
   (_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* stylizedAsset, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__AddStylizedAsset_2d22774
               (long param_1,long *param_2)

{
  ulong *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  if ((bRam000000000646fbf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a1a0);
    FUN_028c25b8(PTR_DAT_0608a1a8);
    FUN_028c25b8(PTR_DAT_0608a1b0);
    FUN_028c25b8(PTR_DAT_0608a1b8);
    FUN_028c25b8(PTR_DAT_0608a1c0);
    FUN_028c25b8(PTR_DAT_0608a1c8);
    FUN_028c25b8(PTR_DAT_0608a1d0);
    FUN_028c25b8(PTR_DAT_060800c8);
    FUN_028c25b8(PTR_DAT_0608a008);
    FUN_028c25b8(PTR_DAT_0608a018);
    FUN_028c25b8(PTR_DAT_06089ff8);
    FUN_028c25b8(PTR_DAT_06089fe8);
    FUN_028c25b8(PTR_DAT_0607a5f0);
    FUN_028c25b8(PTR_DAT_06076d10);
    bRam000000000646fbf9 = 1;
  }
  if (param_2 == (long *)0x0) {
    return;
  }
  lVar7 = *param_2;
  bVar2 = *(byte *)(lVar7 + 0x130);
                    /* try { // try from 02e22858 to 02f228bb has its CatchHandler @ 02e22858
                       catch() { ... } // from try @ 02e22858 with catch @ 02e22858
                       catch() { ... } // from try @ 02e22a68 with catch @ 02e22858
                       catch() { ... } // from try @ 02e22b68 with catch @ 02e22858
                       catch() { ... } // from try @ 02e22c14 with catch @ 02e22858
                       catch() { ... } // from try @ 02e22c5c with catch @ 02e22858
                       catch() { ... } // from try @ 02e22c98 with catch @ 02e22858
                       catch() { ... } // from try @ 02e22d88 with catch @ 02e22858 */
  bVar3 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
  if ((bVar2 < bVar3) ||
     (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_060800c8)) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_06089ff8 + 0x130);
    if ((bVar2 < bVar3) ||
       (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06089ff8)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
                    /* try { // try from 02e228bc to 02f228bf has its CatchHandler @ 02e22b78 */
      if ((bVar2 < bVar3) ||
         (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_0607a5f0)) {
                    /* try { // try from 02e228dc to 02f228df has its CatchHandler @ 02e22b70 */
        bVar3 = *(byte *)(*(long *)PTR_DAT_06089fe8 + 0x130);
                    /* try { // try from 02e228e4 to 02f228ef has its CatchHandler @ 02e22b74 */
        if ((bVar2 < bVar3) ||
           (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06089fe8))
        {
                    /* try { // try from 02e22904 to 02f229cf has its CatchHandler @ 02e22b88 */
          bVar3 = *(byte *)(*(long *)PTR_DAT_0608a008 + 0x130);
          if ((bVar2 < bVar3) ||
             (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_0608a008
             )) {
            bVar3 = *(byte *)(*(long *)PTR_DAT_0608a018 + 0x130);
            if ((bVar2 < bVar3) ||
               (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) !=
                *(long *)PTR_DAT_0608a018)) {
              bVar3 = *(byte *)(*(long *)PTR_DAT_06076d10 + 0x130);
              if (bVar2 < bVar3) {
                return;
              }
              if (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar3 * 8 + -8) !=
                  *(long *)PTR_DAT_06076d10) {
                return;
              }
              lVar7 = *(long *)(param_1 + 0x48);
              plVar9 = (long *)PTR_DAT_0608a1d0;
            }
            else {
              lVar7 = *(long *)(param_1 + 0x40);
              plVar9 = (long *)PTR_DAT_0608a1b0;
            }
          }
          else {
            lVar7 = *(long *)(param_1 + 0x38);
                    /* try { // try from 02e229e0 to 02f22a67 has its CatchHandler @ 02e22b80 */
            plVar9 = (long *)PTR_DAT_0608a1b8;
          }
        }
        else {
          lVar7 = *(long *)(param_1 + 0x30);
          plVar9 = (long *)PTR_DAT_0608a1c8;
        }
      }
      else {
        lVar7 = *(long *)(param_1 + 0x28);
        plVar9 = (long *)PTR_DAT_0608a1a8;
      }
    }
    else {
      lVar7 = *(long *)(param_1 + 0x20);
      plVar9 = (long *)PTR_DAT_0608a1a0;
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0x18);
    plVar9 = (long *)PTR_DAT_0608a1c0;
  }
  if (lVar7 != 0) {
    lVar8 = *(long *)(lVar7 + 0x10);
    lVar10 = *plVar9;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar4 = *(uint *)(lVar7 + 0x18);
      if (uVar4 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar4 + 1;
        plVar9 = (long *)(lVar8 + (long)(int)uVar4 * 8 + 0x20);
        *plVar9 = (long)param_2;
      }
      else {
                    /* try { // try from 02e22a68 to 02f22b2b has its CatchHandler @ 02e22858 */
        uVar4 = *(uint *)(lVar7 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar7,uVar4 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78));
        lVar8 = *(long *)(lVar7 + 0x10);
        *(uint *)(lVar7 + 0x18) = uVar4 + 1;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar9 = (long *)(lVar8 + (long)(int)uVar4 * 8 + 0x20);
        *plVar9 = (long)param_2;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar6) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

